/*
 * Author: gh0stbyte
 * Description: Compare two null-terminated strings.
 */

int string_equal(const char *a, const char *b){
    while(*a == *b){
        if(*a == '\0'){
            return 1;
        }

        a++;
        b++;
    }
    return 0;
}
