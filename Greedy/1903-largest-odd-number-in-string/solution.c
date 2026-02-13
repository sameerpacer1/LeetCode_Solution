char* largestOddNumber(char* num) {
    int last = strlen(num)-1;
    while(last>=0 && num[last]%2==0) last--;
    num[last+1] = '\0';
    return(last>=0)?num:"";
    
    
}