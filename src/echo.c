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
    
    int arg_index = 1;
    bool print_newline = true;
    bool interpret_escapes = false;


    // Handling --version and --help
    if(handle_options(argc, argv)){
        return 0;
    }

    // Handling arguments with -
    while(arg_index < argc && argv[arg_index][0]){
        
        int char_index = 1;
    
        /** gotta implement inner loop 
         and option processing **/
    }
    
    for(;arg_index < argc; arg_index++){
        my_printf(argv[i]);

        if(i != argc - 1){
            my_printf(" ");
        }
    }
    
    // If newline is set which is enabled by default
    if(print_newline){
        my_printf("\n");
        return 0;
    }
}
