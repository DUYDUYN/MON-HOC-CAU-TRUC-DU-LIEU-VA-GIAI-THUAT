#include <iostream>

void nhapMang(int arr[], int n) {
    std::cout << "Nhap " << n << " so nguyen:\n";
    for (int i = 0; i < n; ++i)
        std::cin >> arr[i];
}

void xuatMang(int arr[], int n) {
    std::cout << "Mang:\n";
    for (int i = 0; i < n; ++i)
        std::cout << arr[i] << " ";
    std::cout << "\n";
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

bool timKiemTuanTu(int arr[], int n, int x) {
    for (int i = 0; i < n; ++i) {
        if (arr[i] == x)
            return true;
    }
    return false;
}

bool timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x)
            return true;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return false;
}

int main() {
    int n;
    std::cout << "Nhap so phan tu cua mang: ";
    std::cin >> n;

    int arr[n];

    nhapMang(arr, n);
    xuatMang(arr, n);

    bubbleSort(arr, n);
    std::cout << "Mang sau khi sap xep Bubble Sort:\n";
    xuatMang(arr, n);

    selectionSort(arr, n);
    std::cout << "Mang sau khi sap xep Selection Sort:\n";
    xuatMang(arr, n);

    int x;
    std::cout << "Nhap gia tri x can tim: ";
    std::cin >> x;

    if (timKiemTuanTu(arr, n, x))
        std::cout << "Tim thay gia tri " << x << " (phuong phap tuan tu)\n";
    else
        std::cout << "Khong tim thay gia tri " << x << " (phuong phap tuan tu)\n";

    if (timKiemNhiPhan(arr, n, x))
        std::cout << "Tim thay gia tri " << x << " (phuong phap nhi phan)\n";
    else
        std::cout << "Khong tim thay gia tri " << x << " (phuong phap nhi phan)\n";

    return 0;
}
