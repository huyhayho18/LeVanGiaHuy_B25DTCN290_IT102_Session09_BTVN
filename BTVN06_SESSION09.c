#include <stdio.h>

int main () {

    int n, x;
    printf ("Nhap so phan tu cua mang: ");
    scanf ("%d",&n);
    int array[n], i;
	for (i = 0; i < n; i++) {
		printf ("array[%d] = ",i);
		scanf ("%d",&array[i]);
	}
	printf ("Gia tri x can tim: ");
	scanf ("%d",&x);
	int flag = 0;
	for (i = 0; i < n; i++) {
		if (array[i] == x) {
			printf ("Vi tri cua x trong mang la: array[%d]",i);
			flag = 1;
		}
	}
	if (flag == 0) {
		printf ("Trong mang khong xuat hien x");
	}

	return 0;
}

