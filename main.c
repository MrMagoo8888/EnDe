#include "stdio.h"
#include "string.h"

void encryptProcess(char *text, int key) {
    for (int i = 0; text[i] != '\0'; i++) {

        // Only encrypt lowercase letters
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = ((text[i] - 'a' + key) % 26) + 'a';
        } 
        // Only encrypt uppercase letters
        else if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A' + key) % 26) + 'A';
        }
    }
}







void decrypt_main() {
    
        // VARs
    int topSecretDecrypt;
    char enText[265];
    char deText[265];

    // Add encryption code here

    printf("Encrypt mode selected.\n");
    printf("\n");

    printf("Please enter the Top Secret code.\n");
    scanf("%d", &topSecretDecrypt);

    if (topSecretDecrypt != 0) {

        printf("Code Accepted.. \n\n");
    }

    topSecretDecrypt = 26 - topSecretDecrypt;

    // No read trailing \n
    while (getchar() != '\n'); 
    

    // Input Text Prompt
    printf("Please enter the text to decrypt:\n");

    fgets(enText, sizeof(enText), stdin);
    // Get rid of the newline
    enText[strcspn(enText, "\n")] = '\0';

    printf("\nEncrypting..\n\n");

    encryptProcess(enText, topSecretDecrypt);

    printf("Decrypted Text:\n\n");

    strcpy(deText, enText);

    printf("%s\n", deText);

}



void encrypt_main() {

    // VARs
    int topSecretCrypt;
    char inputText[265];
    char outputText[265];

    // Add encryption code here

    printf("Encrypt mode selected.\n");
    printf("\n");

    printf("Please enter the Top Secret code.\n");
    scanf("%d", &topSecretCrypt);

    if (topSecretCrypt != 0) {

        printf("Code Accepted.. \n\n");
    }

    // No read trailing \n
    while (getchar() != '\n'); 
    

    // Input Text Prompt
    printf("Please enter the text to encrypt:\n");

    fgets(inputText, sizeof(inputText), stdin);
    // Get rid of the newline
    inputText[strcspn(inputText, "\n")] = '\0';

    printf("\nEncrypting..\n\n");

    encryptProcess(inputText, topSecretCrypt);

    printf("Encrypted Text:\n\n");

    strcpy(outputText, inputText);

    printf("%s\n", outputText);

}

int main() {
    printf("Hello ANONYMOUS,\n");
    printf("Welcome to EnDy\n\n");

    printf("Please enter 1 for Encrypt:\n");
    printf("Please enter 2 for Decrypt:\n\n");


    // Selection

    int mode;
    scanf("%d", &mode);

    if (mode == 1) {
        printf("\n\n\n\n");
        
        encrypt_main();
    } else if (mode == 2) {
        printf("\n\n\n\n");
        decrypt_main();
    } else {
        printf("Invalid selection. Please enter 1 or 2.\n");
    }
}

