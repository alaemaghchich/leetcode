void reverseString(char* s, int sSize) {
    int i = 0;
    int size = sSize - 1;
    while (i < size)
    {
        char tmpo = s[i];
        s[i] = s[size];
        s[size] = tmpo;
        i++;
        size--;
    }
}