#include <stdio.h>
int main() {
    int pin = 1234, entered, attempts = 0;

    while(attempts < 3) {
        printf("Please Enter ATM Pin: ");   // 👈 Prompt added
        scanf("%d", &entered);

        if(entered == pin) {
            printf("Access Granted ✅\n");
            return 0;
        } else {

            printf("Wrong Pin ❌\n");
            attempts++;
        }
    }
    printf("Card Blocked 🚫\n");
    return 0;
}