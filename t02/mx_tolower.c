int mx_isupper(char c);

char mx_tolower(char c) {
    if (mx_isupper(c))
        return c + 32;
    return c;
}
