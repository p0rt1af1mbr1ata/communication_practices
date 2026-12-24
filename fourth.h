#ifndef FOURTH_H
#define FOURTH_H

#include "papaduruduruwap.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void fourth_practice(int choice) {
    srand(time(NULL));
    switch(choice) {
        case 1:
            clean_up_your_stuff();
            printf("Тест 1. Методика экспертной оценки невербальной коммуникации");
            int total = rand() % 19 - 9;
            int pussy = rand() % 22 + 7;
            int wtf = rand() % 21 + 2;
            
            printf("\nОбщая оценка невербального репертуара: %d.", total);
            printf("\nЧувствительность к невербальному общению другого: %d.", pussy);
            printf("\nСпособность к управлению своим репертуаром отн. цели: %d.\n", wtf);
            break;        
    }
}

#endif
