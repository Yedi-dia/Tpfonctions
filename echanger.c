

#include "echanger.h"

// TODO echanger les valeurs
// c1 prend la valeur de c2
// c2 prend la valeur de c1
void echanger(char* pc1, char*  pc2 ) {
    char aux = 0;
    aux = *pc1 ;
    *pc1 = *pc2;
    *pc2 = aux;
}
