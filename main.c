#include <stdio.h>
#include <stdlib.h>
struct Word{
	char word[32];
	char pos[8];
	char meaning[64];
	int right;
	int wrong;
};



int main(){
	system("chcp 65001 > nul");
	struct Word words[200];
	int n = 0;
	FILE *fp = fopen("words.txt", "r");
	if (fp == NULL) {
    printf("´ò²»¿ª words.txt\n");
    return 1;
}
	while (fscanf(fp, "%s %s %s", words[n].word, words[n].pos, words[n].meaning) == 3) {
    words[n].right = 0;
    words[n].wrong = 0;
    n++;
}
fclose(fp);

printf("Loaded %d words\n", n);
int i;
for (i = 0; i < 5 && i < n; i++)
    printf("%s %s %s\n", words[i].word, words[i].pos, words[i].meaning);
	return 0;
} 

