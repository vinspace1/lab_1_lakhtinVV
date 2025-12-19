#include<string>

bool palindrom_check(const std::string& input) {
    size_t i = 0;
    while(input[i] == input[input.length() - i - 1] && i < input.length() / 2){
        ++i;
    }
    return i == input.length() / 2;
}