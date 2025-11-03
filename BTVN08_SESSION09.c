#include <stdio.h>
#include <math.h>

int main () {

    int n;
    printf ("Nhap so phan tu cua mang: ");
    scanf ("%d",&n);
    int array[n], i, j, sum = 0;
	for (i = 0; i < n; i++) {
		printf ("array[%d] = ",i);
		scanf ("%d",&array[i]);
	}
	printf ("Cac so nguyen to trong mang la: ");
	for (i = 0; i < n; i++) {
	    int flag =1;
		if (array[i] < 2) {
			flag = 0;
		} else {
			for (j = 2; j <= sqrt(array[i]); j++ ) {
				if (array[i] % j == 0){
					flag = 0;
					break;
				}
			}
		}
		if (flag == 1) {
			printf (" %d",array[i]);
			sum = sum + array[i];
		}
	}	
	printf ("\nTong cac so nguyen to = %d",sum);

	return 0;
}

