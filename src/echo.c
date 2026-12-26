#define PROGRAM_NAME "echo"
#define VERSION "0.1.0"

extern long my_printf(const char *str);
extern int string_equal(const char *a, const char *b);
extern void show_version(const char *name, const char *version);

static int handle_options(int argc, char **argv){
    if(argc == 2 && string_equal(argv[1], "--help")){
        my_printf("This function is similar to linux echo\n");
        return 1;
    }else if(argc == 2 && string_equal(argv[1], "--version")){
        show_version(PROGRAM_NAME, VERSION);
        return 1;
    } 

    return 0;

}

int main(int argc, char **argv){
    
    int i = 1;
    bool newline = true;

    // Handling --version and --help
    if(handle_options(argc, argv)){
        return 0;
    }

    
    // Handling -n do not output trailing newline
    if(argc > 1 && string_equal(argv[1], "-n")){
        i = 2;
        newline = false;
    }
    
    for(;i < argc; i++){
        my_printf(argv[i]);

        if(i != argc - 1){
            my_printf(" ");
        }
    }
    
    // If newline is set which is enabled by default
    if(newline){
        my_printf("\n");
        return 0;
    }
}
