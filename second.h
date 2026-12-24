#ifndef SECOND_H
#define SECOND_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void second_practice(int choice) {
    srand(time(NULL));

    switch(choice) {
        case 1: {
            clean_up_your_stuff();
            printf("Тест 1. Диагностика мотивационных ориентаций в межличностных коммуникациях");
            printf("\nДиапазон шкал колеблется от 7 до 28 баллов.\n");

            int acceptance = rand() % 28;
            int adequacy = rand() % 28;
            int compromise = rand() % 28;
            int total = acceptance + adequacy + compromise;

            char *acc; if (acceptance >= 21) acc = "высокая"; else if (acceptance >= 8) acc = "средняя"; else acc = "низкая";
            char *adeq; if (adequacy >= 21) adeq = "высокая"; else if (adequacy >= 8) adeq = "средняя"; else adeq = "низкая";
            char *comp; if (compromise >= 21) comp = "высокая"; else if (compromise >= 8) comp = "средняя"; else comp = "низкая";
            char *ttl; if (total >= 64) ttl = "высокий"; else if (total >= 30) ttl = "средний"; else ttl = "низкий";

            printf("\nОриентация на принятие партнёра: %s.\n", acc);
            printf("Ориентация на адекватность восприятия и понимание партнёра: %s.\n", adeq);
            printf("Ориентация на достижение компромисса: %s.\n", comp);

            printf("\nУровень общей гармоничности коммуникативных ориентаций: %s.\n\n", ttl);
            break;
        }

        case 2: {
            clean_up_your_stuff();
            printf("Тест 2. Диагностика эмоциональных барьеров в межличностном общении");
            int cats[5];
            
            int tototatal = 0;
            for (int i = 0; i < 5; i++) {
                cats[i] = rand() % 3;
                tototatal += cats[i];
            }
  
            printf("\nБаллы по категориям:\n");
            for (int i = 0; i < 5; i++) 
                printf("Категория %d: %d\n", i + 1, cats[i]);
            
            printf("\nОбщая сумма: %d.\n\n", tototatal);

            if (tototatal <= 2) printf("Результат ненадёжен.");
            else if (tototatal <= 5) printf("Эмоции обычно не мешают общению.");
            else if (tototatal <= 8) printf("Есть некоторые эмоциональные проблемы.");
            else if (tototatal <= 12) printf("Эмоции осложняют взаимодействие.");
            else printf("Эмоции явно мешают общению.");
            printf("\n");
            break;
        }

        case 3: {
            clean_up_your_stuff();
            printf("Тест 3. Речевые барьеры при общении");
            int biba = rand() % 10;
            if (biba > 0) printf("\nВам присуще умение кратко и ясно излагать свои мысли.\n");
            else printf("\nВам не совсем присуще умение кратко и ясно излагать свои мысли.\n");
            break;    
        }
    }
}

#endif
