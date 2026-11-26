#include<stdbool.h>
bool canAliceWin(int n) {
    if(n < 10){ // n : 1-9 -> Alice loses 
        return false;
    }else if(n < 19){ // n : 10-18 -> Alice wins
        return true;
    }else if(n < 27){ // n : 19-26 -> Alice loses
        return false;
    }else if(n < 34){ // n : 27-33 -> Alice wins
        return true;
    }else if(n < 40){ // n : 34-39 -> Alice loses
        return false;
    }else if(n < 45){ // n : 40-44 -> Alice wins
        return true;
    }else if(n < 49){ // n : 45-48 -> Alice loses
        return false;
    }else{ // n : 49-50 -> Alice wins
        return true;
    }
}