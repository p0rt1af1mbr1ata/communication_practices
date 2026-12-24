#ifndef TENTH_H
#define TENTH_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void tenth_practice(int choice) {
    srand(time(NULL));
    switch(choice) {
        case 1: {
            clean_up_your_stuff();
            printf("Тест 1. Шкала совестливости\n");
            int no_morals = rand() % 14;
            printf("Баллов набрано: %d.", no_morals);
            break;
        }

        case 2: {
            clean_up_your_stuff();
            printf("Тест 2. Оценка самоконтроля в общении\n");
            int tuturu = rand() % 10;

            if (tuturu <= 3) printf("\nУ вас низкий коммуникативный контроль.\n");
            else if (tuturu <= 6) printf("\nУ вас средний коммуникативный контроль.\n");
            else printf("\nУ вас высокий коммуникативный контроль.\n");
            break;
        }

        default:
            break;
    }
}

#endif
