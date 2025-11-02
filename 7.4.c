#include <stdio.h>
#include <string.h>

// Union definition containing address-related fields
union Address {
    char name[50];
    char home_address[100];
    char hostel_address[100];
    char city[50];
    char state[50];
    char zip[10];
};

int main() {
    union Address addr;

    printf("Enter your name: ");
    gets(addr.name);
    printf("Name: %s\n\n", addr.name);

    // ⚠️ Only one member of a union can hold a value at a time.
    // Hence, to show "present address", we use hostel address here.

    strcpy(addr.hostel_address, "Room 205, ABC Hostel, Green Road");
    strcpy(addr.city, "Chandigarh");
    strcpy(addr.state, "Punjab");
    strcpy(addr.zip, "160017");

    printf("----- Present Address -----\n");
    printf("Hostel Address: %s\n", addr.hostel_address);
    printf("City          : %s\n", addr.city);
    printf("State         : %s\n", addr.state);
    printf("ZIP Code      : %s\n", addr.zip);
    printf("---------------------------\n");

    return 0;
}
