#include <iostream>
using namespace std;

int main() {
    int chon, lx, h, dongia, tongtien;

    cout << "===== MENU =====\n";
    cout << "1. Tinh phi\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon: ";
    cin >> chon;

    switch (chon) {
        case 1:
            cout << "1. Xe may\n";
            cout << "2. O to\n";
            cout << "Nhap loai xe: ";
            cin >> lx;

            if (lx == 1 || lx == 2) {
            cout << "Nhap so gio: ";
            cin >> h;

            if (h >= 1 && h <= 24) {
            if (lx == 1) {
                dongia = 5000;
            }
            else {
                 dongia = 15000;
            }

                tongtien = h * dongia;

            if (h >= 8) {
                tongtien = tongtien - tongtien * 10 / 100;
            }

                cout << "Tong tien: " << tongtien << " dong";
                }
            else {
                cout << "So gio khong hop le";
                }
            }
            else {
                cout << "Loai xe khong hop le";
            }
            break;

        case 0:
            cout << "Tam biet!";
            break;

        default:
            cout << "Menu khong hop le";
    }

    return 0;
}