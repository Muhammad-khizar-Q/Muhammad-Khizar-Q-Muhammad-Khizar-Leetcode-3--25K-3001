#include <stdio.h>

int vowel(char c){
    return (
        c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U');
}

void reverse(char s[],int size){
    int left=0,right=size-1;

    while(left<right) {
        while(left<right &&! vowel(s[left]))
		left++;
        while(left<right &&! vowel(s[right]))
		right--;

        char temp=s[left];
        s[left]=s[right];
        s[right]=temp;
		left++;
        right--;
    }
}

int main(){
    char s[]="FootBall";
    int size=8;

    reverse(s,size);

    printf("%s",s);

    return 0;
}
