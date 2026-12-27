bool canMakeArithmeticProgression(int* arr, int arrSize) {
    int temp;
    for(int i = 0 ; i < arrSize ; i++){
        for(int j = 0 ; j < arrSize - 1 - i;j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
            else continue;
        }
    }
    int diff = arr[1] - arr[0];

    for(int i = 0 ; i < arrSize ; i++){
        if(i+1 == arrSize) break;
        if(arr[i+1] - arr[i] != diff){
            return false;
        }
    }
    return true;
}