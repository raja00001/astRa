#include <stdio.h>
#include <string.h>
#include <time.h>
#include <crypt.h>
#include "brute_force.h"

#define MAX_LINE 128

// Utility: remove newline
static void clean(char *s) {
    s[strcspn(s, "\n")] = '\0';
}

// Utility: log results to file
static void log_results(const char *wordlist,
                        const char *status,
                        long attempts,
                        long seconds)
{
    FILE *log = fopen("../data/results.txt", "a");
    if (!log) return;

    time_t now = time(NULL);

    fprintf(log,
        "Time: %s"
        "Wordlist: %s\n"
        "Result: %s\n"
        "Attempts: %ld\n"
        "Time Taken: %ld seconds\n"
        "-----------------------------\n",
        ctime(&now),
        wordlist,
        status,
        attempts,
        seconds
    );

    fclose(log);
}

// Core brute-force simulation
void brute_force_attack(const char *wordlist_path,
                        const char *stored_hash_path)
{
    FILE *wfp = fopen(wordlist_path, "r");
    if (!wfp) {
        printf("[!] Cannot open wordlist\n");
        return;
    }

    FILE *hfp = fopen(stored_hash_path, "r");
    if (!hfp) {
        printf("[!] Cannot open stored hash\n");
        fclose(wfp);
        return;
    }

    char stored_hash[256];
    fgets(stored_hash, sizeof(stored_hash), hfp);
    clean(stored_hash);
    fclose(hfp);

    char guess[MAX_LINE];
    long attempts = 0;
    time_t start = time(NULL);

    while (fgets(guess, sizeof(guess), wfp)) {
        clean(guess);
        if (strlen(guess) == 0) continue;

        attempts++;

        char *hashed_guess = crypt(guess, stored_hash);
        if (!hashed_guess) continue;

        if (strcmp(hashed_guess, stored_hash) == 0) {
            time_t end = time(NULL);
            long duration = end - start;

            printf("\n[✓] Password FOUND\n");
            printf("Password : %s\n", guess);
            printf("Attempts : %ld\n", attempts);
            printf("Time     : %ld seconds\n", duration);

            log_results(wordlist_path, "FOUND", attempts, duration);

            fclose(wfp);
            return;
        }
    }

    time_t end = time(NULL);
    long duration = end - start;

    printf("\n[✗] Password NOT found\n");
    printf("Attempts : %ld\n", attempts);
    printf("Time     : %ld seconds\n", duration);

    log_results(wordlist_path, "NOT FOUND", attempts, duration);

    fclose(wfp);
}

