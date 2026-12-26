#define PROGRAM_NAME "echo"
#define VERSION "0.1.0"

extern long my_printf(const char *str);
extern int string_equal(const char *a, const char *b);
extern void show_version(const char *name, const char *version);

int main(int argc, char **argv){
    if(argc == 2){
        if(string_equal(argv[1], "--help")){
            my_printf("This function is similar to linux echo it echoes out to stdout, try if your willing to...\n");
            return 0;
        }else if(string_equal(argv[1], "--version")){
            show_version(PROGRAM_NAME, VERSION);
            my_printf("I wont update this final final last final file... It is 26 December 2026\n");
            return 0;
        }
    } 
}
