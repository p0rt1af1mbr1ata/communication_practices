#ifndef FIRST
#define FIRST

#include "papaduruduruwap.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void first_practice(int choice) {
    srand(time(NULL));

    switch(choice) {
        case 1: {
            clean_up_your_stuff();
            printf("Тест 1. Какой у вас тип коммуникабельности\n\n");
            
            int answer = rand() % 3;        
            if (answer == 2) printf("Вы ИНТРОВЕРТ.\n\n");
            else if (answer == 1) printf("Вы ЭКСТРАВЕРТ.\n\n");
            else printf("Вы АМБИВЕРТ.\n\n");
            
            break;
        }

        case 2: {
            clean_up_your_stuff();
            printf("Тест 2. Оценка коммуникативных качеств собеседника\n");
            
            int bebebe = rand() % 17;
            printf("Результат:\n");
            if (bebebe >= 14) 
                printf("Плохой собеседник.\n");
            else if (bebebe >= 8 && bebebe < 14)
                printf("Вам как собеседнику присущи некоторые недостатки.\n");
            else if (bebebe >= 2 && bebebe < 8)
                printf("Вы хороший собеседник.\n");
            else printf("Вы отличный собеседник.\n");
            // честно говоря по тесту отличный собеседник это какой-то терпилоид
            break;
        }

        case 3:
            clean_up_your_stuff();
            printf("Тест 3. Коммуникативные и организаторские склонности\n\n");
            int res_comm = 1 + rand() % 100;
            int res_org  = 1 + rand() % 100;

            int res = (res_comm + res_org) / 2;

            if (res <= 20)
                printf("Низкий уровень проявления коммуникативных и организаторских способностей.\n");
            else if (res <= 40)
                printf("Коммуникативные и организаторские способности ниже среднего уровня.\n");
            else if (res <= 60)
                printf("Средний уровень проявления коммуникативных и организаторских способностей.\n");
            else if (res <= 80)
                printf("Высокий уровень проявления коммуникативных и организаторских способностей.\n");
            else if (res <= 100)
                printf("Очень высокий уровень проявления коммуникативных и организаторских способностей.\n");
            break;
    }
}

#endif
