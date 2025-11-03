/* 
Creating a simple poker game in C for myself to play when bored

Author: Eric Hrofman 

Date: 15/10/2025

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

int main()
{
    srand((unsigned)time(NULL));
    //Variables for game go here 
    int cash_player = 1000; 
    int cash_dealer = 1000;
    int bet_player = 0;
    int bet_dealer = 0;
    int round = 1;
    int i =0;
    int r = 0;
    int temp = 0;
    const char* temp2 = 0;
    int choice;
    int raise;
    int pot;
    int high_card;
    int pair;
    int two_pair;
    int three_kind;
    int straight;
    int flush;
    int full_house;
    int four_kind;
    int straight_flush;
    int royal_flush;
    // end of game variables
    //array declareation
    int player_h[2]; 
    int dealer_h[2];
    int table[5];
    //array variables
    int deck[52] = {
        2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
        2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
        2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
        2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14
    };
    int suits[52] = {
        1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
        2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
        3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4
    };

    const char* suit_names[5] = {"","Hearts", "Diamonds", "Clubs", "Spades"};
    //end of array variables
    // deck shuffling (Fisher-Yates)
    for (int i = 51; i > 0; i--) {
        int r = rand() % (i + 1);
        int temp = deck[i];
        deck[i] = deck[r];
        deck[r] = temp;
        int temp_suit = suits[i];
        suits[i] = suits[r];
        suits[r] = temp_suit;
    }
    //end of shuffle


    //Game starts here
    printf("Welcome to poker!\nYou have $%d to play with. \n", cash_player);
    printf("You will be pLaying against a dealer called John who will also have $%d cash.\n", cash_dealer);
    printf("There will be no blinds. Only a starting bet of $25 each round");
    printf("The card values are as follows: 2-10 = face value, 11 = Jack, 12 = Queen, 13 = King, 14 = Ace\n");
    printf("Good luck!\n");

    bet_dealer += 25;
    bet_player += 25;

    printf("You have bet $%d and John has bet $%d\n", bet_player, bet_dealer);

    cash_player = cash_player - bet_player;
    cash_dealer = cash_dealer - bet_dealer;

    printf("\nRound %d\n\n", round);

    printf("You now have $%d and John has $%d.\n", cash_player , cash_dealer);
    //dealing hands
    player_h[0] = rand () % 52;
    player_h[1] = rand () % 52;


    dealer_h[0] = rand () % 52;
    dealer_h[1] = rand () % 52;


    printf("Your hand is a %d of %s and a %d of %s\n", deck[player_h[0]], suit_names[suits[player_h[0]]], deck[player_h[1]], suit_names[suits[player_h[1]]]);

    table[0] = rand () % 52;
    table[1] = rand () % 52;
    table[2] = rand () % 52;

    printf("The flop is a %d of %s, a %d of %s and a %d of %s\n", deck[table[0]], suit_names[suits[table[0]]], deck[table[1]], suit_names[suits[table[1]]], deck[table[2]], suit_names[suits[table[2]]]);
    
    printf("Do you want to check or raise? (1 = check, 2 = raise) ");
    scanf("%d", &choice);

    if (choice == 2) {
        printf("How much would you like to raise by? (minimum $25) ");
        scanf("%d", &raise);
        if (raise > 25) {
            cash_player = cash_player - raise;
            bet_player = bet_player + raise;
            printf("You have raised by $%d. You now have $%d and John has $%d\n", raise, cash_player, cash_dealer);
            printf("John calls your raise of $%d\n", raise);
            cash_dealer = cash_dealer - raise;
            if (raise > cash_player && raise > cash_dealer) {
                printf("You have both gone all in!\n");
                bet_dealer = bet_dealer + cash_dealer;
                bet_player = bet_player + cash_player;
                cash_dealer = 0;
                cash_player = 0;
            }
        }
    } else if (choice == 1) {
        printf("You have checked. John checks as well.\n");
    }
    pot = bet_player + bet_dealer;
    printf("The pot is now $%d\n", pot);

    printf("\nRound %d\n\n", round + 1);

    printf("You have $%d and John has $%d.\n", cash_player , cash_dealer);

    table[3] = rand () % 52;

    printf("The turn is a %d of %s.\n", deck[table[3]], suit_names[suits[table[3]]]);
    printf("The table is now a %d of %s, a %d of %s, a %d of %s and a %d of %s\n", deck[table[0]], suit_names[suits[table[0]]], deck[table[1]], suit_names[suits[table[1]]], deck[table[2]], suit_names[suits[table[2]]], deck[table[3]], suit_names[suits[table[3]]]);

    printf("Do you want to check or raise? (1 = check, 2 = raise) ");
    scanf("%d", &choice);

    if (choice == 2) {
        printf("How much would you like to raise by? (minimum $25) ");
        scanf("%d", &raise);
        if (raise > 25) {
            cash_player = cash_player - raise;
            bet_player = bet_player + raise;
            printf("You have raised by $%d. You now have $%d and John has $%d\n", raise, cash_player, cash_dealer);
            printf("John calls your raise of $%d\n", raise);
            cash_dealer = cash_dealer - raise;
            if (raise > cash_player && raise > cash_dealer) {
                printf("You have both gone all in!\n");
                bet_dealer = bet_dealer + cash_dealer;
                bet_player = bet_player + cash_player;
                cash_dealer = 0;
                cash_player = 0;
            }
        }
        else if (choice == 1)
        {
            printf("You have checked. John checks as well.\n");
        }
    }
    pot = bet_player + bet_dealer;
    printf("The pot is now $%d\n", pot);

    printf("\nRound %d\n\n", round + 2);

    printf("You have $%d and John has $%d.\n", cash_player , cash_dealer);

    table[4] = rand () % 52;

    dealer_h [0] = rand () % 52;
    dealer_h [1] = rand () % 52;


    printf("The river is a %d of %s.\n", deck[table[4]], suit_names[suits[table[4]]]);
    printf("The table is now a %d of %s, a %d of %s, a %d of %s, a %d of %s and a %d of %s\n", deck[table[0]], suit_names[suits[table[0]]], deck[table[1]], suit_names[suits[table[1]]], deck[table[2]], suit_names[suits[table[2]]], deck[table[3]], suit_names[suits[table[3]]], deck[table[4]], suit_names[suits[table[4]]]);
    printf("\nShowdown!\n\n");

    printf("Your hand is a %d of %s and a %d of %s\n", deck[player_h[0]], suit_names[suits[player_h[0]]], deck[player_h[1]], suit_names[suits[player_h[1]]]);
    
    printf("John's hand is a %d of %s and a %d of %s\n", deck[dealer_h[0]], suit_names[suits[dealer_h[0]]], deck[dealer_h[1]], suit_names[suits[dealer_h[1]]]);

    printf("reminder that the values are as follows: 2-10 = face value, 11 = Jack, 12 = Queen, 13 = King, 14 = Ace\n");

    // Hands and victory decided here
    high_card = deck[player_h[0]];
    if (deck[1] > high_card) {
        high_card = deck[player_h[1]];
        printf("Your highest card is a %d\n", high_card);
    }


    pair = deck[player_h[0]];
    if (deck[1] == pair) {
    }    
    else (table[0] == pair || table[1] == pair || table[2] == pair || table[3] == pair || table[4] == pair) {
            printf("You have a pair of %ds!\n", pair);
    }
    
    two_pair = deck[player_h[0]];
    if (deck[1] == two_pair) {
    }    
    else (table[0] == two_pair || table[1] == two_pair || table[2] == two_pair || table[3] == two_pair || table[4] == two_pair) {
            printf("You have two pair of %ds!\n", two_pair);
    }
    
















    return 0;

}