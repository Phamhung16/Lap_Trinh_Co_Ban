#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Khai bao bien luu tru du lieu dau vao va ket qua
    double soGallon, soDam, mpg;

    // Nhap du lieu tu nguoi dung
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> soGallon;

    cout << "Nhap so dam xe co the di duoc khi do day xang: ";
    cin >> soDam;

    // Kiem tra tinh hop le cua du lieu truoc khi chia
    if (soGallon > 0 && soDam >= 0) {
        mpg = soDam / soGallon;

        // Dinh dang ket qua hien thi 2 chu so thap phan
        cout << fixed << setprecision(2);
        cout << "So dam co the lai di tren moi gallon xang la: "
             << mpg << " dam/gallon" << endl;
    } else {
        cout << "Du lieu khong hop le" << endl;
    }

    return 0;
}