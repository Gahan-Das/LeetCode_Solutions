#include<stdbool.h>
bool checkString(char* s) {
    bool check = true; // Initialize to check if b has occured in the string
    for(int i = 0; s[i] != '\0'; i++){ // Iterate through the list
        if(s[i] == 'a' && check == true){ // If a occurs and b has not occured then simply continue
            continue;
        }
        if(s[i] == 'a'){ // If a occurs and b has occured previously then return false
            return false;
        }
        if(s[i] == 'b'){ // If b occurs then flip the state of check variable
            check = false;
        }
    }
    return true; // If the loop has successfully completed then return true
}