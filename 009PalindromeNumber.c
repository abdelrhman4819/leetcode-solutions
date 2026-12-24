bool isPalindrome(int x) {
    if(x < 0){
        return false ;
    }
    int i = 0;
    int j ;
    char str[50];
    snprintf(str, sizeof(str), "%d", x);
    j = strlen(str) - 1;
    for(int i = 0 ; i < j ; i++,j--){
        if(str[i] != str[j]){
            return false;
        }
    }
    return true;

}