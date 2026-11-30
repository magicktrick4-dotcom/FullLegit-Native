#include <stdio.h>
#include "FullLegit.h"

int main(void) {
    printf("Versione: %s\n", FL_GetVersion());
    printf("Stato: %s\n", FL_GetStatus());
    printf("Connessione: %d\n", FL_TestConnection());

    return 0;
}