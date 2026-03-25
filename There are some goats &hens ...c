///There are some goats &hens . when 9 count these eyes, the count is 60. when 9 count the legs, the count is 84.
   /*print how many goats and hens are there?
 hint:-
  2*H+4*G=60;
   H+G=30;
if h=1 then,g=30-H
2*H+4*G=84*/
#include <stdio.h>

int main() {
    int hens, goats;
    int total_legs = 84, total_animals = 30;

    // Loop through possible numbers of hens
    for (hens = 0; hens <= total_animals; hens++) {
        goats = total_animals - hens; // Calculate the number of goats
        // Check if the leg condition is satisfied
        if ((2 * hens + 4 * goats) == total_legs) {
            printf("Number of Hens: %d\n", hens);
            printf("Number of Goats: %d\n", goats);
            break; // Exit the loop once the solution is found
        }
    }

    return 0;
}
