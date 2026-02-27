int mx_islower(char c);

char mx_toupper(char c) {
    if (mx_islower(c))
         return c - 32;
    return c;
}
