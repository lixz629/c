#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

void findMax_min(int arr[], int len, int* max, int* min) {
	*max = *min = arr[0];
	for (int i = 0; i < len; i++) {
		if (arr[i] > *max) {
			*max = arr[i];
		}
		if (arr[i] < *min) {
			*min = arr[i];
		}
	}
}

int main()
{
	int arr[8] = { 7,12,23,4,16,29,32,9 };
	int len = 8;
	int maximum;
	int minimum;
	int* max = &maximum;
	int* min = &minimum;
	findMax_min(arr,len,max,min);

	printf("最大值:%d,最小值:%d\n", *max, *min);

	return 0;
}

