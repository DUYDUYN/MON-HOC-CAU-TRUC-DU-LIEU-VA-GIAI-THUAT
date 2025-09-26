#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void NhapMang(int a[], int &n) {
    cout << "Nhap so luong phan tu cua mang: ";
    cin >> n;
    cout << "Nhap cac phan tu cua mang:\n";
    for (int i = 0; i < n; ++i) {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }
}

void XuatMang(int a[], int n) {
    cout << "Mang: ";
    for (int i = 0; i < n; ++i)
        cout << a[i] << " ";
    cout << endl;
}

int TimTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; ++i) {
        if (a[i] == x)
            return i;
    }
    return -1;
}

int TimNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

bool KiemTraMangTangDan(int a[], int n) {
    for (int i = 1; i < n; ++i) {
        if (a[i] < a[i - 1])
            return false;
    }
    return true;
}

void TaoMangNgauNhien(int a[], int n) {
    for (int i = 0; i < n; ++i)
        a[i] = rand() % 100;  // Gi? s? gi?i h?n giá tr? là 0-99
}

void TaoMangTangDanNgauNhien(int a[], int n) {
    int num = rand() % 10;  // Bu?c tang ng?u nhiên, gi? s? là t? 0-9
    for (int i = 0; i < n; ++i)
        a[i] = i * num;
}

void InterchangeSort(int a[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (a[i] > a[j])
                swap(a[i], a[j]);
        }
    }
}

void SelectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) {
            if (a[j] < a[min_idx])
                min_idx = j;
        }
        swap(a[i], a[min_idx]);
    }
}

void InsertionSort(int a[], int n) {
    for (int i = 1; i < n; ++i) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = key;
    }
}

void BubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);
        }
    }
}

int Partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    for (int j = low; j < high; ++j) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}

void QuickSort(int a[], int low, int high) {
    if (low < high) {
        int pi = Partition(a, low, high);
        QuickSort(a, low, pi - 1);
        QuickSort(a, pi + 1, high);
    }
}

int main() {
    int n, x;
    srand(time(0));

    // Nhap, xuat mang
    int a[100];
    NhapMang(a, n);
    XuatMang(a, n);

    // Tim kiem
    cout << "Nhap gia tri x can tim: ";
    cin >> x;

    if (KiemTraMangTangDan(a, n)) {
        cout << "Tim bang tim kiem nhi phan.\n";
        int result = TimNhiPhan(a, n, x);
        if (result != -1)
            cout << "Tim thay tai vi tri " << result << endl;
        else
            cout << "Khong tim thay gia tri x" << endl;
    } else {
        cout << "Tim bang tim kiem tuyen tinh.\n";
        int result = TimTuyenTinh(a, n, x);
        if (result != -1)
            cout << "Tim thay tai vi tri " << result << endl;
        else
            cout << "Khong tim thay gia tri x" << endl;
    }

    // Sap xep
    cout << "Sap xep mang:\n";
    if (KiemTraMangTangDan(a, n)) {
        cout << "Mang da co thu tu, khong can sap xep.\n";
    } else {
        cout << "Sap xep mang tang dan bang Selection Sort:\n";
        SelectionSort(a, n);
        XuatMang(a, n);
    }

    return 0;
}

