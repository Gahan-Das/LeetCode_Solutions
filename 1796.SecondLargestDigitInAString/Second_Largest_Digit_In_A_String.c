int secondHighest(char* s) {
    int max = -1, secondMax = -1; // Initialize max and secondMax with -1
    for(int i = 0 ; s[i] != '\0'; i++){ // Iterate through the loop
        if(s[i] >= 48 && s[i] <= 57){ // If it is a digit, then check
            // If the digit is greater than max, assign previous maximum value to secondMax and current maximum value to max
            if(s[i]-'0' > max){ 
                secondMax = max;
                max = s[i]-'0';
                continue;
            }
            // If the digit is greater than secondMax and it is not equal to max, then assign the value to secondMax
            if(s[i]-'0' > secondMax && s[i]-'0' != max){
                secondMax = s[i]-'0';
            }
        }
    }
    return secondMax; // Return secondMax
}