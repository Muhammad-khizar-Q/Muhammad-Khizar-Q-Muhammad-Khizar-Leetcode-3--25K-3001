#include <stdio.h>
#include <string.h>

int palindrome(char str[]){
    int l=strlen(str);
    int left=0,right=l-1;

    while(left<right){
        if(str[left]!=str[right])
		return 0;
		
        left++;
        right--;
    }
    return 1;
}

int main(){
    char words[5][101]={"abc","car","racecar","ada","cool"};
    int n=5,i,found=0;

    for (i=0;i<n;i++){
        if(palindrome(words[i])){
            printf("%s",words[i]);
            found=1;
            break;
        }
    }

    if (!found)printf("\"\"");

    return 0;
}
