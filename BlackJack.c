#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int get_card() {
    int card = rand() % 13 + 1; // 1–13
    if (card > 10) return 10;   
    return card;               
}

int main() {
    srand(time(NULL));

    int player = get_card() + get_card();
    int dealer = get_card() + get_card();

    printf("Sizin xallariniz: %d\n", player);
    printf("Dillerin xallari: %d \n", dealer - dealer/2);

    char choice;

    while (player < 21) {
        printf("Kart goturmek (h) yoxsa oyunu dayandirmaq (s): ");
        scanf(" %c", &choice);

        if (choice == 'h') {
            int card = get_card();
            player += card;
            printf("Siz kart goturdunuz: %d. sizde %d xal var\n", card, player);
        } else if (choice == 's') {
            break;
        }
    }

    if (player > 21) {
        printf("21 kecib.Uduzdunz.\n");
        return 0;
    }

    printf("\nDillerin sirasi...\n");

    while (dealer < 17) {
        int card = get_card();
        dealer += card;
        printf("Diller kart goturdu: %d. Dillerin kart sayisi\n", card, dealer);
    }

    printf("\nsizin xallariniz: %d\n", player);
    printf("Dillerin xallari: %d\n", dealer);

    if (dealer > 21 || player > dealer) {
        printf("Uddunuz!\n");
    } else if (player < dealer) {
        printf("Uduzdunuz.\n");
    } else {
        printf("hec hece.\n");
    }

    return 0;
}
