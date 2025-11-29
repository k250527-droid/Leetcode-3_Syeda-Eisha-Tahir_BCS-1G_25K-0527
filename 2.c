#include<stdio.h>
#include<string.h>

int checkpalindrome(char words[], int k){
	int end=k-1, start=0;
	while (start < end) {
        if (words[start] != words[end]){
        	return 0;
		}
        start++;
        end--;
    }
    return 1; 
}

int main(){
	printf("Enter string: ");
	char string[100], words[100];
	scanf(" %[^\n]", string);
	int i, k=0;
	char str[100];
	for (i=0; ; i++){
		if(string[i]==' ' || string[i]=='\0'){
			words[k]='\0';
			if (checkpalindrome(words, k)!=0){
				printf("%s is a palindrome!\n", words);
				return 0;
			}
			k=0;
			if (string[i]=='\0'){
				break;
			}
		}
		else{
			words[k++]=string[i];
		}
	}
	printf("No palinndrome found!\n");
	
	return 0;
}
