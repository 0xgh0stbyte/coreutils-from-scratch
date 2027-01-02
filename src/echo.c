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
    
    bool print_newline = true;
    bool interpret_escapes = false;


    // Handling --version and --help
    if(handle_options(argc, argv)){
        return 0;
    }


    //Skip program name
    argc--;
    argv++;

    // Handling arguments 
    while(argc > 0 && argv[0][0] == '-'){
        const char *option = argv[0] + 1; 
        
        if(option[0] == '\0'){
            break;
        }

        bool temp_newline = print_newline;
        bool temp_escapes = interpret_escapes;
        bool valid_option = true;
    
        // inner loop and option processing
        for(unsigned long char_index = 0; option[char_index] != '\0'; char_index++){
            switch(option[char_index]){ 
                // newline 
                case 'n':
                    temp_newline = false; 
                    break;
                
                // enable backslash escapes 
                case 'e':
                    temp_escapes = true;
                    break;
                
                // disable backslash escapes 
                case 'E':
                    temp_escapes = false;
                    break; 
                
                // invalid inputs 
                default:
                    valid_option = false;
                    break;
            }
        }

        /** to do 1 Reject invalid option
         *  to do 2 Commit temporary settings 
         *  to do 3 Advance to the next argument
         * **/
    }
        // Print remaining arguments
    while(argc > 0){

        my_printf(argv[0]);

        argc--;
        argv++;

        if(argc > 0){
            my_printf(" ");
        }
    }

    if(print_newline){
        my_printf("\n");
    }

    return 0; 
    
}
