#include "../Challenge10/aes_cbc.c"
#include <stdbool.h>


int main(int argc, char* argv[]){
    //unsigned char* key = generate_random_aes_128_key();

    srand(time(NULL));

    int ciphertextLength = getCiphertextLengthAES128(64);
    unsigned char* encrypted = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted,ciphertextLength);
    unsigned char* encrypted2 = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted2,ciphertextLength);
    unsigned char* encrypted3 = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted3,ciphertextLength);
    unsigned char* encrypted4 = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted4,ciphertextLength);
    unsigned char* encrypted5 = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted5,ciphertextLength);
    unsigned char* encrypted6 = aes_128_encrypt_with_random_key("YELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINEYELLOW SUBMARINE");
    detectECBvsCBC(encrypted6,ciphertextLength);

    
    
    return 0;
}