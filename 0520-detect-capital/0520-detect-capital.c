bool detectCapitalUse(char* word) {
    int length = strlen(word);
    int capital = 0;
    if(length == 1){
        return true;
    }
    int i = 0;
    while(word[i] != '\0')
    {
        if(word[i] >= 65 && word[i] <= 90){
            capital++;
        }
        i++;
    }
    if(capital == length || capital == 0){
        return true;
    }
    else if(word[0] >= 65 && word[0] <= 90 && capital == 1){
        return true;
    }
    else{
        return false;
    }
}