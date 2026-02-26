#include "../Challenge10/aes_cbc.c"


int main(int argc, char* argv[]){
    //unsigned char* key = generate_random_aes_128_key();

    int ciphertextLength = getCiphertextLengthAES128("YELLOW SUBMARINE\0", 16);
    unsigned char* encrypted = aes_128_encrypt_with_random_key("YELLOW SUBMARINE");
    for(int i=0;i<ciphertextLength;i++){
        printf("%02x",encrypted[i]);
    }
    printf("\n");
    return 0;
}