#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {
    size_t length = strlen(s);
    char stack[length];
    int top = 0;

    for(int i = 0; i < length; i++){
        if(s[i] == '(' || s[i] == '[' || s[i] == '{'){
            stack[top] = s[i];
            top++;
        }
        else{ // 是右括號
            if(top > 0) top--;
            else return false;
            if(s[i] == ')'){
                if(stack[top] != '(') return false;
            }
            else if(s[i] == ']'){
                if(stack[top] != '[') return false;
            }
            else{
                if(stack[top] != '{') return false;
            }
        }
    }
    if(top != 0) return false;
    return true;
}

bool isValid(char* s) {
    if (s == NULL) return false;

    size_t length = strlen(s);
    char stack[length + 1];  // +1 也能安全處理空字串
    size_t top = 0;

    for (size_t i = 0; i < length; i++) {
        switch (s[i]) {
            case '(':
            case '[':
            case '{':
                stack[top++] = s[i];
                break;

            case ')':
                if (top == 0 || stack[top - 1] != '(') return false;
                top--;
                break;

            case ']':
                if (top == 0 || stack[top - 1] != '[') return false;
                top--;
                break;

            case '}':
                if (top == 0 || stack[top - 1] != '{') return false;
                top--;
                break;

            default:
                return false;
        }
    }
    return top == 0;
}

int main(){
    return 0;
}