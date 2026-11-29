int reverseBits(int n) {
    int result = 0;
    int i = 0;

    while (i < 32) {
        result <<= 1;
        result |= (n & 1);
        n >>= 1;
        i++;
    }
    return result;
}