#include <stdio.h>

int main () {

    int n;
    printf ("Nhap vao so phan tu cua mang: ");
    scanf ("%d",&n);
    int array[n], i, sum = 0;
	for (i = 0; i < n; i++) {
		printf ("array[%d] = ",i);
		scanf ("%d",&array[i]);
	}
	for (i = 0; i < n; i++) {
	    sum = sum + array[i];	
	}
	float result = (float) sum / n;
	printf ("Gia tri trung binh cua cac phan tu la: %.2f",result);

	return 0;
}

