#ifndef NINTH_H
#define NINTH_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void ninth_practice(int choice) {
    srand(time(NULL));
    switch(choice) {
        case 1:
            clean_up_your_stuff();
            printf("Тест 1. Диагностика принятия других\n");
            
            int pupupu = rand() % 90;
            printf("\nПоказатель принятия других: ");
            if (pupupu >= 60) printf("высокий\n\n.");
            else if (pupupu >= 45) printf("средний.\n\n");
            else if (pupupu >= 30) printf("ниже среднего.\n\n");
            else printf("низкий.\n\n");

            break;        
    }
}

#endif
