#include <stdio.h>
#include <stdlib.h> // Nécessaire pour la fonction system()

int main() {
    int resultat = system("Start_CircuiTikz_web.bat");

    if (resultat == 0) {
        printf("PASS\n");
    } else {
        printf("FAIL %d\n", resultat);
    }
    
    return 0;
}