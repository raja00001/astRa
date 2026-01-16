#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<crypt.h>
#include "hash.h"

void hash_password(const char *password, char *hashed_output)
{
  // $6$ means SHA-512	
  char salt[] = "$6$astRaSalt$";

  char *hash = crypt(password, salt);
  if (hash == NULL) {
	printf("Hashing failed\n");
	return;
	}
strcpy(hashed_output, hash);
}
