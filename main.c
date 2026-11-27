#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
		int n;
	
		do {
			printf("Nhap n vao: ");
			scanf("%d", &n);
		}
		while( !(5 <= n && n <= 10) );
		
	return 0;
}
