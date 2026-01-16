#include <stdio.h>
#include <string.h>
#include "file_utils.h"

void load_wordlist(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("[!] Error: Could not open wordlist: %s\n", filename);
        return;
    }

    char buffer[128];
    int count = 0;

    while (fgets(buffer, sizeof(buffer), fp)) {
        buffer[strcspn(buffer, "\n")] = '\0';   // remove newline

        if (strlen(buffer) == 0)
            continue;

        count++;
        printf("[%d] %s\n", count, buffer);
    }

    fclose(fp);

    printf("\n[+] Total passwords loaded: %d\n", count);
}
