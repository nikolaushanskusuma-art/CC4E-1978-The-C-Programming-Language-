#include <stdio.h>

// int power(int x, int y){
//     int i;
//     int p = 1;
//     for(i = 1; i <= y; ++i) {
//         p = p * x;
//     }
//     return(p);
// }

// int string_len(char s[]){
//     int i;
//     int length = 0;
//     for(i = 0;s[i] != '\0'; ++i){
//         ++length;
//     }
//     return(length);
// }

// int htoi(char s[]){
//     int hasil = 0;
//     int ends;
//     int i;
//     int order = 0;
//     if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')){
//         ends = 2;
//     }
//     else {
//         ends = 0;
//     }
//     for(i = (string_len(s) - 1); s[i] >= ends ; --i){
//         if (s[i] >= '0' && s[i] <= '9'){
//             hasil = hasil + (s[i] - '0') * power(16, order);
//         }
//         else if (s[i] >= 'a' && s[i] <= 'f'){
//             hasil = hasil + (s[i] - 'a' + 10) * power(16, order);
//         }
//         else if (s[i] >= 'A' && s[i] <= 'F'){
//             hasil = hasil + (s[i] - 'A' + 10) * power(16, order);
//         }
//         ++order;
//     }
//     return(hasil);
// }

// int main(){
//     char test[] = "0x123";
//     printf("%d", htoi(test));
// }

int htoi(char s[]){
    int i = 0;
    int hasil = 0;
    int next_value;
    if (s[0] == '0' && (s[1] == 'x' || s[1] =='X')){
        i = 2;
    }
    for(; s[i] != '\0' ; ++i){
        if (s[i] >= '0' && s[i] <= '9'){
            next_value = s[i] - '0';
        } 
        else if (s[i] >= 'a' && s[i] <= 'f'){
            next_value = s[i] - 'a' + 10;
        } 
        else if (s[i] >= 'A' && s[i] <= 'F'){
            next_value = s[i] - 'A' + 10;
        } 
        else {
            break;
        }
        hasil = 16*hasil + next_value;
    }
    return(hasil);
}

int main(){
    char test1[] = "0xf1";
    char test2[] = "0xF1";
    char test3[] = "0x1GH";
    char test4[] = "0xaBc";

    printf("Hex to Int on Test 1 = %d\n", htoi(test1));
    printf("Hex to Int on Test 2 = %d\n", htoi(test2));
    printf("Hex to Int on Test 3 = %d\n", htoi(test3));
    printf("Hex to Int on Test 4 = %d\n", htoi(test4));
}