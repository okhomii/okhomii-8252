void mx_printchar(char c);

void mx_str_separate(const char *str, char delim) {
    int i = 0;

    while (str[i]) {
        
	while (str[i] && str[i] != delim) {
            mx_printchar(str[i]);
	    i++;
	}

        mx_printchar('\n');

	if (str[i] == delim)
	    i++;
    }
}
