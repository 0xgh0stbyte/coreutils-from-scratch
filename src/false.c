#define PROGRAM_NAME "true"
#define VERSION "0.1.0"

extern long my_printf(const char *str);
extern int string_equal(const char *a, const char *b);
extern void show_version(const char *name, const char *version);

int main(int argc, char **argv){
    if(argc == 2){
        if(string_equal(argv[1], "--help")){
            my_printf("This program does nothing literally returns 1 code as in false and thats all\n");  
            return 0;
        }else if(string_equal(argv[1], "--version")){
            show_version(PROGRAM_NAME, VERSION);
            my_printf("Like do you really expect me to update it its Christmas of 2026 thats all you need to know\n"); 
            return 0;
        }    
    }
    return 1;
}
