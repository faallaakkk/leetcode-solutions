void reverseString(char* s, int sSize)
{
    if (s == 0 || sSize < 2) {
        return;
    }

    int left = 0;
    int right = sSize - 1;
    while (left < right) {
        char temporary = s[left];
        s[left] = s[right];
        s[right] = temporary;
        ++left;
        --right;
    }
}
