int pivotInteger(int n) {
        int sum1 ;
    int sum2 ;
    int j;
    int k;
    if(n == 1)return 1;
    for(int i = 1; i <= n ; i++){
            sum1 = 0;
            sum2 = 0;
        for( j = i+1 ; j <= n ; j++){
            sum1+=j;
        }

        for( k = i+1 ; k >= 1 ; k--){
            sum2+=k;
        }

        if(sum1 == sum2){
            return i+1;
        }
    }
    return -1;
}