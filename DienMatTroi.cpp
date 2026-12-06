#include "DienMatTroi.h"

DienMatTroi::DienMatTroi() 
    : NguonDien(), congSuat(0.0), hieuSuat(0.0), dienTichPin(0.0) {}

DienMatTroi::DienMatTroi(string ma, string ten, string vt, 
                        int nam, double gia, double gio,
                        float cs, double hs, double dt)
    : NguonDien(ma, ten, vt, nam, gia, gio), 
    congSuat(cs), 
    hieuSuat(hs), 
    dienTichPin(dt) {}

DienMatTroi::DienMatTroi(const DienMatTroi& other)
    : NguonDien(other), 
    congSuat(other.congSuat), 
    hieuSuat(other.hieuSuat), 
    dienTichPin(other.dienTichPin) {}

double DienMatTroi::tinhDoanhThu() const {
    return congSuat * soGio * giaDien * hieuSuat;
}

DienMatTroi::~DienMatTroi(){}

void DienMatTroi::nhap() {
    NguonDien::nhap();
    cout << "  Nhap cong suat (kW): "; cin >> congSuat;
    do
    {
        cout << "  Nhap hieu suat (0.0 - 1.0): "; 
        cin >> hieuSuat;
        if (hieuSuat >= 1.0 || hieuSuat <= 0.0){
            cout << "Nhap lai!" << endl;
        }
    } while (hieuSuat >= 1.0 || hieuSuat <= 0.0);
    cout << "  Nhap dien tich pin (m2): "; cin >> dienTichPin;
}

void DienMatTroi::xuat() const {
    NguonDien::xuat();
    cout << " | CS: " << congSuat << "kW"
         << " | HS: " << hieuSuat
         << " | DT pin: " << dienTichPin << "m2"
         << " | Doanh thu: " << fixed << setprecision(0) << tinhDoanhThu() << " VND";
}

string DienMatTroi::getLoai() const {
    return "DienMatTroi";
}

bool DienMatTroi::operator==(string maTram) const {
    return this->maTram == maTram;
}

bool DienMatTroi::operator!=(string viTri) const {
    return this->viTri != viTri;
}

bool DienMatTroi::operator>(const DienMatTroi& other) const {
    if(this -> tinhDoanhThu() == other.tinhDoanhThu()){
        return this->congSuat > other.congSuat;
    }
    return this->tinhDoanhThu() > other.tinhDoanhThu();
}

float DienMatTroi::operator+=(float congsuat) {
    return this->congSuat += congsuat;
}
