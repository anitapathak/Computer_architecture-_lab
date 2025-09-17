#include <stdio.h>

void binaryadd(int result[], int multiplicand[], int n);
void leftShift(int arr[], int n);
void display(int arr[], int n);

int main() {
    int multiplicand[20] = {0}, multiplier[20] = {0}, result[40] = {0};
    int num1, num2, bin1[20] = {0}, bin2[20] = {0};
    int i = 0, n1 = 0, n2 = 0, temp;

    // Input two decimal numbers
    printf("Enter first number (multiplicand): ");
    scanf("%d", &num1);
    printf("Enter second number (multiplier): ");
    scanf("%d", &num2);

    // Convert multiplicand to binary
    temp = num1;
    while (temp > 0) {
        bin1[n1++] = temp % 2;
        temp /= 2;
    }

    // Convert multiplier to binary
    temp = num2;
    while (temp > 0) {
        bin2[n2++] = temp % 2;
        temp /= 2;
    }

    // Reverse to MSB at index 0
    for (i = 0; i < n1; i++)
        multiplicand[i] = bin1[n1 - i - 1];
    for (i = 0; i < n2; i++)
        multiplier[i] = bin2[n2 - i - 1];

    // Binary multiplication
    for (i = n2 - 1; i >= 0; i--) {
        if (multiplier[i] == 1) {
            int tempMul[40] = {0};

            // Copy multiplicand to tempMul and shift left (n2-1-i) positions
            for (int j = 0; j < n1; j++) {
                tempMul[j + (n2 - 1 - i)] = multiplicand[j];
            }

            // Add to result
            binaryadd(result, tempMul, n1 + n2);
        }
    }

    // Display result
    printf("\nBinary Multiplication Result: ");
    display(result, n1 + n2);

    // Convert to decimal
    int decimalResult = 0;
    for (i = 0; i < n1 + n2; i++) {
        decimalResult = decimalResult * 2 + result[i];
    }
    printf("Decimal Result: %d\n", decimalResult);

    return 0;
}

// Adds two binary numbers into result[]
void binaryadd(int result[], int temp[], int n) {
    int carry = 0;
    for (int i = n - 1; i >= 0; i--) {
        int sum = result[i] + temp[i] + carry;
        result[i] = sum % 2;
        carry = sum / 2;
    }
}

void display(int arr[], int n) {
    int start = 0;

    // Find the first non-zero bit
    while (start < n && arr[start] == 0) {
        start++;
    }

    // If all are zero, just print one 0
    if (start == n) {
        printf("0\n");
        return;
    }

    // Print from the first 1 onwards
    for (int i = start; i < n; i++) {
        printf("%d", arr[i]);
    }
    printf("\n");
}

//#include<stdio.h>


