char* replaceDigits(char* s) {
    for(int i = 0; s[i] != '\0'; i++){ // Iterate through the string
        // If the character is a number 'n'
        // then replace the number with the character
        // which comes after in 'n'th position after the character
        // occuring in the previous index 
        if(s[i] >= 48 && s[i] <= 57){ 
            s[i] = s[i-1] + s[i] - '0';
        }
    }
    return s;
}