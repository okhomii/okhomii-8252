int mx_isupper(char c);
int mx_islower(char c);
char mx_tolower(char c);
char mx_toupper(char c);

void mx_reverse_case(char *c) {
    int i = 0;

    while (c[i] != '\0') {
        if (mx_isupper(c[i]))
            c[i] = mx_tolower(c[i]);
	else if (mx_islower(c[i]))
	    c[i] = mx_toupper(c[i]);
	
	i++;
    }
}
