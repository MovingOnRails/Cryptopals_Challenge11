#include "../Challenge10/aes_cbc.c"


int main(int argc, char* argv[]){
    //unsigned char* key = generate_random_aes_128_key();

    unsigned char* encrypted = aes_128_encrypt_with_random_key("YELLOW SUBMARINE");
    return 0;
}