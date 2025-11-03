#include <stdio.h>

int main () {

    int n;
    printf ("Nhap vao so phan tu cua mang: ");
    scanf ("%d",&n);
    int array[n], i;
    for (i = 0; i < n; i++) {
    	printf ("array[%d] = ",i);
    	scanf ("%d",&array[i]);
	}
	printf ("Cac phan tu cua mang la:");
	for (i = 0; i < n; i++) {
		printf (" %d",array[i]);
	}
	
	return 0;
}

