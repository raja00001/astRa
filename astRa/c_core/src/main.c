#include <stdio.h>
#include "hash.h"
#include "brute_force.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Usage: %s <wordlist_path>\n", argv[0]);
        return 1;
    }

    char password[100];
    char hashed[256];

    // Stage 1: Set & hash password
    printf("Set password to test: ");
    scanf("%99s", password);

    hash_password(password, hashed);

    FILE *fp = fopen("../data/password_hash.txt", "w");
    if (!fp) {
        printf("Error saving hash\n");
        return 1;
    }
    fprintf(fp, "%s", hashed);
    fclose(fp);

    printf("\n[+] Password hashed & stored\n");

    // Stage 4: Brute-force simulation
    printf("\n[*] Starting brute-force simulation...\n");
    brute_force_attack(argv[1], "../data/password_hash.txt");

    return 0;
}

