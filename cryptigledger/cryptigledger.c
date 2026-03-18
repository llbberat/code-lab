#include <stdio.h>
#include <string.h>

int main() {
    FILE *dosya;
    int decision;
    char key[] = "firefly";
    int keylen = strlen(key);
    char word[500];
    char readword[500];

    printf("----- Encryption Program -----\n");

    while (1) {
        printf("\n1-Encryption & Save \n2-Read & Decrypt \n3-Delete\n4-Exit\nChoice: ");
        if (scanf("%d", &decision) != 1) break;
        getchar(); //Artıklar Temizlenir Buffer Temizliği

        if (decision == 1) {
            dosya = fopen("key.txt", "a");
            if (dosya == NULL) { printf("Error opening file!"); continue; }

            printf("Please enter a sentence: ");
            fgets(word, sizeof(word), stdin);
            word[strcspn(word, "\n")] = '\0'; // Sondaki enter karakterini temizle

            // Şifreleme Döngüsü
            for (int i = 0; word[i] != '\0'; i++) {
                word[i] = word[i] + key[i % keylen];
            }

            fprintf(dosya, "%s\n", word);
            fclose(dosya);
            printf("Successfully encrypted and saved.\n");

        } else if (decision == 2) {
            dosya = fopen("key.txt", "r");
            if (dosya == NULL) {
                printf("No encrypted file found!\n");
                continue;
            }

            printf("\n--- Decrypted Messages ---\n");
            while (fgets(readword, sizeof(readword), dosya) != NULL) {

                // Okunan satırdaki \n karakterini işleme girmeden önce temizle
                readword[strcspn(readword, "\n")] = '\0';

                // Şifre Çözme (Decryption)
                for (int i = 0; readword[i] != '\0'; i++) {
                    readword[i] = readword[i] - key[i % keylen];
                }
                printf("Meaning: %s\n", readword);
            }
            fclose(dosya);

        } else if (decision == 3) {
            if(remove("key.txt") == 0) {
                printf("All records deleted successfully!\n");
            } else {
                printf("File not found or couldn't be deleted.\n");
            }

        } else if(decision == 4) {
            printf("Exiting program...\n");
            return 0;
        } else {
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
