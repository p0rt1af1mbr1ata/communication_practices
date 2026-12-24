#ifndef EIGHTH_H
#define EIGHTH_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void eighth_practice(int choice) {
    srand(time(NULL));
    switch(choice) {
        case 1:
            clean_up_your_stuff();
            printf("Тест 1. Шкала измерения тактик самопрезентации\n");
            printf("\nОправдание с отрицанием ответственности: %d.", 1 + rand() % 45);
            printf("\nОправдание с принятием ответственности: %d.", 1 + rand() % 45);
            printf("\nОтречение: %d.", 1 + rand() % 45);
            printf("\nПрепятствование самому себе: %d.", 1 + rand() % 45);
            printf("\nИзвинение: %d.", 1 + rand() % 45);
            printf("\nЖелание понравиться: %d.", 1 + rand() % 72);
            printf("\nЗапугивание: %d.", 1 + rand() % 45);
            printf("\nПросьба: %d.", 1 + rand() % 45);
            printf("\nПриписывание себе достижений: %d.", 1 + rand() % 45);
            printf("\nПреувеличение достижений: %d.", 1 + rand() % 45);
            printf("\nНегативная оценка других: %d.", 1 + rand() % 45);
            printf("\nПример для подражания: %d.\n", 1 + rand() % 45);
            break;        
    }
}

#endif
