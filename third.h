#ifndef THIRD_H
#define THIRD_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void third_practice(int choice) {
    srand(time(NULL));
    switch(choice) {
        case 1: {
            clean_up_your_stuff();
            printf("Тест 1. Умеете ли Вы слушать?");
            int listener = rand() % 67;

            printf("\nЕсли баллов > 62, умение слушать выше среднего. Чем больше баллов, тем лучше умение. Средний балл = 55.");
            printf("\nНабрано баллов: %d.\n", listener);
            break;
        }

        case 2: 
            clean_up_your_stuff();
            printf("Тест 2. Диагностика особенностей общения");
            int understanding = rand() % 6;
            int reflection    = rand() % 6;
            int borders       = rand() % 3;
            int kakoeto_govno = rand() % 6;
            
            printf("\nУмение понимать собеседника: %d/6 баллов.", understanding);
            printf("\nУмение рефлексировать: %d/6 баллов.", reflection);
            printf("\nУмение строить границы: %d/3 баллов.", borders);
            printf("\nОсобенности посланий в общении: %d/6 баллов.", kakoeto_govno);
            break;
    }
}

#endif
