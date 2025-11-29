#include<stdio.h>
#include<string.h>

int main(){
	printf("Enter string: ");
	char string[300000];
	scanf(" %[^\n]", string);
	int i=0, n, vowel[300000], k=0, l;
	n = strlen(string);
	for (i=0; i<n; i++){
		if (string[i]=='a'||string[i]=='A'||string[i]=='e'||string[i]=='E'||string[i]=='i'||string[i]=='I'||string[i]=='o'||string[i]=='O'||string[i]=='u'||string[i]=='U'){
			vowel[k]=string[i];
			k++;
		}
	}
	l=k-1;
	for (i=0; i<n; i++){
		if (string[i]=='a'||string[i]=='A'||string[i]=='e'||string[i]=='E'||string[i]=='i'||string[i]=='I'||string[i]=='o'||string[i]=='O'||string[i]=='u'||string[i]=='U'){
			string[i]=vowel[l];
			l--;
		}
	}
	printf("%s", string);
	
	return 0;
}
