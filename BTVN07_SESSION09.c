#include <stdio.h>

int main () {

    int n;
	printf ("Nhap so phan tu cua mang: ");
    scanf ("%d",&n);
    int array[n], i;
	for (i = 0; i < n; i++) {
		printf ("array[%d] = ",i);
		scanf ("%d",&array[i]);
	}
	printf ("Mang su khi dao nguoc: ");
	for (i = n-1; i >= 0; i--) {
		printf ("%d",array[i]);
	}

	return 0;
}

