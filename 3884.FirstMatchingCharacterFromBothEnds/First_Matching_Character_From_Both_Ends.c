int firstMatchingIndex(char* s) {
    int length = 0;
    while(s[length++] != '\0');
    int i = 0;
    while(i <= length/2){
        if(s[i] == s[length-i-2]){
            return i;
        }
        i++;
    }
    return -1;
}