/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int bulb[101] = {0};
    for(int i = 0; i < bulbsSize; i++){
        if(bulb[bulbs[i]] == 0){
            bulb[bulbs[i]] = 1;
        }
        else{
            bulb[bulbs[i]] = 0;
        }
    }
    int k = 0;
    for(int i = 0; i < 101;i++){
        if(bulb[i] == 1){
            k++;
        }
    }
    int* returnArr = (int*)malloc(k*sizeof(int));
    k = 0;
    for(int i = 0; i < 101; i++){
        if(bulb[i] == 1){
            returnArr[k++] = i;
        }
    }
    *returnSize = k;
    return returnArr;
}