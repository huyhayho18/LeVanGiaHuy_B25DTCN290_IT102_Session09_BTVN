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
	int size_even = 0, size_odd = 0, even_number[n], odd_number[n];
	for (i = 0; i < n; i++) {
		if (array[i] % 2 == 0) {
		    even_number[size_even] = array[i];
		    size_even++;
		} else {
			odd_number[size_odd] = array[i];
			size_odd++;
		}
	}
	printf ("\nCac so chan trong mang la: ");
	for (i = 0; i < size_even; i++) {
		printf (" %d",even_number[i]);
	}
	printf ("\nCac so le trong mang la: ");
    for (i = 0; i < size_odd; i++) {
    	printf (" %d",odd_number[i]);
	}
	printf ("\nTong so chan = %d\n",size_even);
	printf ("Tong so le = %d\n",size_odd);

	return 0;
}

