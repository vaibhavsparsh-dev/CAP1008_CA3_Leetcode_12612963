bool isPalindrome(char*s) {
    char t[200001];
    int n= 0;
    int i;

    for (i= 0; s[i] !='\0';i++) {
        if (s[i] >='A' &&s[i]<='Z') {
            t[n]= s[i]+32;
            n++;
        }
        else if ((s[i]>='a'&&s[i]<='z')||(s[i] >='0'&& s[i] <='9')) {
            t[n] =s[i];
            n++;
        }
    }

    for (i= 0; i<n/2;i++) {
        if (t[i] != t[n-1-i]) {
            return false;
        }
    }

    return true;
}
