/*Fig. 10.2: fig10_02.c
using the structure member and
structure pointer operators */
#include <stdio.h>

/*card structure definition*/
struct card {
   char *face; /* define pointer face */
   char *suit; /* define pointer suit */
};/*end struct card*/

int main(void)
{
    struct card aCard;
    struct card *cardPtr;

    aCard.face = "Ace";
    aCard.suit = "Spades";

    cardPtr = &aCard;

    printf( "%s%s%s\n%s%s%s\n%s%s%s\n",aCard.face, " of ",aCard.suit,
        cardPtr->face, " of ", cardPtr->suit,
        (*cardPtr).face, " of ", (*cardPtr).suit);
        return 0;
}/* end main */