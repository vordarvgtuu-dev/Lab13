#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>


#define MAX_LEN 256


void task1(const char* orig_name) {
    char name[50];
    char greeting[100];

    strcpy(name, orig_name);


    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    printf("\n1.1: %s\n", greeting);

    for (int i = 0; name[i] != '\0'; i++) {
        name[i] = (char)toupper((unsigned char)name[i]);
    }
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    printf("1.2: %s\n", greeting);




    int len = (int)strlen(greeting);
    while (len < 40) {
        greeting[len] = '!';
        len++;
    }
    greeting[len] = '\0'; 
    printf("1.3 (длина %d): %s\n", (int)strlen(greeting), greeting);
}


void task2_var6(const char* orig_name) {
    char name[50];
    char greeting[100];

    strcpy(name, orig_name);
    int len = (int)strlen(name);


    if (len >= 2) {
        for (int i = 1; i < len; i++) {
            name[i] = name[i + 1]; 
        }
    }

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    strcat(greeting, "!");
    printf("\n2 (Вариант 6 - без второй буквы): %s\n", greeting);
}



int count_words_starting_with(const char* sentence, char target) {
    int count = 0;
    char target_low = (char)tolower((unsigned char)target);

    for (int i = 0; sentence[i] != '\0'; i++) {


        int is_word_start = (i == 0 || isspace((unsigned char)sentence[i - 1])) &&
            !isspace((unsigned char)sentence[i]);


        if (is_word_start) {
            char first_char_low = (char)tolower((unsigned char)sentence[i]);
            if (first_char_low == target_low) {
                count++;
            }
        }
    }
    return count;
}

int main(void) {
    setlocale(LC_ALL, "Russian");

    char name[50];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    task1(name);
    task2_var6(name);


    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);


    char sentence[MAX_LEN];
    char letter;

    printf("\nЗАДАНИЕ 3\n");
    printf("Введите предложение: ");
    fgets(sentence, MAX_LEN, stdin);


    printf("Введите букву для поиска слов: ");
    scanf(" %c", &letter); 

    int result = count_words_starting_with(sentence, letter);
    printf("Количество слов, начинающихся с буквы '%c': %d\n", letter, result);

    return 0;

}
