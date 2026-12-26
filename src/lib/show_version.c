#define AUTHOR "0xgh0stbyte"

extern long my_printf(const char *str);

void show_version(const char *name, const char *version){
    my_printf(name);
    my_printf(" ");
    my_printf(version);
    my_printf("\nWritten by " AUTHOR "\n");
}
