#include "stdio.h"
#include "string.h"


    // VARs

    int isActive;

    int topSecretDecrypt;
    char enText[265];
    char deText[265];

    int topSecretCrypt;
    char inputText[265];
    char outputText[265];

    int mode;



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


int reduceSecret(int key) {
    // Math formula handles any size instantly
    key = ((key % 26) + 26) % 26;
    printf("Adjusting Key to bound 26... current value: %d\n", key);
    return key;


    /*
    while (topSecretCrypt > 26) {
        topSecretDecrypt = topSecretDecrypt - 1;
    }

    while (topSecretCrypt > 26) {
        topSecretCrypt = topSecretCrypt -1;
    }
    
    */
   
}   




void decrypt_main() {

    // Add encryption code here

    printf("Encrypt mode selected.\n");
    printf("\n");

    printf("Please enter the Top Secret code.\n");
    scanf("%d", &topSecretDecrypt);

    if (topSecretDecrypt != 0) {

        printf("Code Accepted.. \n\n");
    }

    topSecretDecrypt = reduceSecret(topSecretDecrypt);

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

    printf("%s\n\n", deText);

    printf("Press Enter to continue to main GUI:");
    getchar();
    isActive = 1;

}



void encrypt_main() {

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
    
    topSecretCrypt = reduceSecret(topSecretCrypt);

    // Input Text Prompt
    printf("Please enter the text to encrypt:\n");

    fgets(inputText, sizeof(inputText), stdin);
    // Get rid of the newline
    inputText[strcspn(inputText, "\n")] = '\0';

    printf("\nEncrypting..\n\n");

    encryptProcess(inputText, topSecretCrypt);

    printf("Encrypted Text:\n\n");

    strcpy(outputText, inputText);

    printf("%s\n\n", outputText);

    printf("Press Enter to continue to main GUI:");
    getchar();



}

int main() {
    
    isActive = 1;

    while (isActive != 0) {

        isActive = 1;

        printf("Hello ANONYMOUS,\n");
        printf("Welcome to EnDy\n\n");

        printf("Please enter 1 for Encrypt:\n");
        printf("Please enter 2 for Decrypt:\n");
        printf("Press 0 to Exit:\n\n");


        // Selection

        
        scanf("%d", &mode);

        if (mode == 1) {
            printf("\n\n\n\n");
            
            encrypt_main();
        } else if (mode == 2) {
            printf("\n\n\n\n");
            decrypt_main();
        } else if (mode == 0) {
            isActive = 0;
        
        } else {
            printf("Invalid selection. Please enter 0, 1 or 2.\n");
        }

    }
}

