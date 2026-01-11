#include <stdio.h>
#include <string.h>

int main() {
    char a[25], b[25], c[25];

    // Read the three words
    scanf("%s %s %s", a, b, c);

    // Determine the animal based on the input words
    if (a[0] == 'v') { // vertebrado
        if (b[0] == 'a') { // ave
            if (c[0] == 'c') { // carnivoro
                printf("aguia\n");
            } else { // herbivoro
                printf("pomba\n");
            }
        } else { // mamifero
            if (c[0] == 'o') { // onivoro
                printf("homem\n");
            } else { // herbivoro
                printf("vaca\n");
            }
        }
    } else { // invertebrado
        if (b[0] == 'i') { // inseto
            if (c[2] == 'm') { // minhoca
                printf("pulga\n");
            } else { // lagarta
                printf("lagarta\n");
            }
        } else { // anelideo
            if (c[0] == 'h') { // herbivoro
                printf("sanguessuga\n");
            } else { // onivoro
                printf("minhoca\n");
            }
        }
    }

    return 0;
}


