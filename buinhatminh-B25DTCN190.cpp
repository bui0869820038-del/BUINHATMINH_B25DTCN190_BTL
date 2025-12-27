#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ======= Lop co so quan ly =======
class QuanLy {
public:
    virtual void hienThi() = 0;
    virtual void themMoi() = 0;
    virtual void xoa() = 0;
    virtual void capNhat() = 0;
    virtual ~QuanLy() {}
};

// ======= Lop hoc =======
class LopHoc {
public:
    string maLop;
    string tenLop;
    string chuyenNganh;
    string phanLoai;

    LopHoc(string ma="", string ten="", string cn="", string pl="") {
        maLop = ma;
        tenLop = ten;
        chuyenNganh = cn;
        phanLoai = pl;
    }
};

// Quan li lop hoc
class QuanLyLopHoc : public QuanLy {
private:
    vector<LopHoc> dsLop;
public:
    void hienThi() override {
        cout << "\n--- Danh sach lop hoc ---\n";
        if (dsLop.empty()) {
            cout << "Chua co lop nao!\n";
            return;
        }
        for (int i = 0; i < dsLop.size(); i++) {
            cout << i+1 << ". Ma lop: " << dsLop[i].maLop
                 << " | Ten lop: " << dsLop[i].tenLop
                 << " | Chuyen nganh: " << dsLop[i].chuyenNganh
                 << " | Phan loai: " << dsLop[i].phanLoai << endl;
        }
    }

    void themMoi() override {
        string ma, ten, cn, pl;
        cout << "Nhap ma lop: "; cin >> ma;
        cout << "Nhap ten lop: "; cin >> ten;
        cout << "Nhap chuyen nganh: "; cin >> cn;
        cout << "Nhap phan loai (CNTT/NN): "; cin >> pl;
        dsLop.push_back(LopHoc(ma, ten, cn, pl));
        cout << "Them lop hoc thanh cong!\n";
    }

    void xoa() override {
        string ma;
        cout << "Nhap ma lop can xoa: "; cin >> ma;
        for (int i = 0; i < dsLop.size(); i++) {
            if (dsLop[i].maLop == ma) {
                dsLop.erase(dsLop.begin() + i);
                cout << "Xoa lop hoc thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }

    void capNhat() override {
        string ma;
        cout << "Nhap ma lop can cap nhat: "; cin >> ma;
        for (int i = 0; i < dsLop.size(); i++) {
            if (dsLop[i].maLop == ma) {
                cout << "Nhap ten moi: "; cin >> dsLop[i].tenLop;
                cout << "Nhap chuyen nganh moi: "; cin >> dsLop[i].chuyenNganh;
                cout << "Nhap phan loai moi: "; cin >> dsLop[i].phanLoai;
                cout << "Cap nhat lop hoc thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }
};

// ======= Sinh viên =======
class SinhVien {
public:
    string maSV;
    string tenSV;
    string ngaySinh;
    string email;
    string sdt;

    SinhVien(string ma="", string ten="", string ns="", string em="", string phone="") {
        maSV = ma;
        tenSV = ten;
        ngaySinh = ns;
        email = em;
        sdt = phone;
    }
};

// Quan ly sinh viên
class QuanLySinhVien : public QuanLy {
private:
    vector<SinhVien> dsSV;
public:
    void hienThi() override {
        cout << "\n--- Danh sach sinh vien ---\n";
        if (dsSV.empty()) {
            cout << "Chua co sinh vien nao!\n";
            return;
        }
        for (int i = 0; i < dsSV.size(); i++) {
            cout << i+1 << ". Ma SV: " << dsSV[i].maSV
                 << " | Ten SV: " << dsSV[i].tenSV
                 << " | Ngay sinh: " << dsSV[i].ngaySinh
                 << " | Email: " << dsSV[i].email
                 << " | SDT: " << dsSV[i].sdt << endl;
        }
    }

    void themMoi() override {
        string ma, ten, ns, em, phone;
        cout << "Nhap ma SV: "; cin >> ma;
        cout << "Nhap ten SV: "; cin >> ten;
        cout << "Nhap ngay sinh: "; cin >> ns;
        cout << "Nhap email: "; cin >> em;
        cout << "Nhap SDT: "; cin >> phone;
        dsSV.push_back(SinhVien(ma, ten, ns, em, phone));
        cout << "Them sinh vien thanh cong!\n";
    }

    void xoa() override {
        string ma;
        cout << "Nhap ma SV can xoa: "; cin >> ma;
        for (int i = 0; i < dsSV.size(); i++) {
            if (dsSV[i].maSV == ma) {
                dsSV.erase(dsSV.begin() + i);
                cout << "Xoa sinh vien thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }

    void capNhat() override {
        string ma;
        cout << "Nhap ma SV can cap nhat: "; cin >> ma;
        for (int i = 0; i < dsSV.size(); i++) {
            if (dsSV[i].maSV == ma) {
                cout << "Nhap ten moi: "; cin >> dsSV[i].tenSV;
                cout << "Nhap ngay sinh moi: "; cin >> dsSV[i].ngaySinh;
                cout << "Nhap email moi: "; cin >> dsSV[i].email;
                cout << "Nhap SDT moi: "; cin >> dsSV[i].sdt;
                cout << "Cap nhat sinh vien thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }
};

// ======= Menu tong =======
int main() {
    QuanLy *qlLop = new QuanLyLopHoc();
    QuanLy *qlSV = new QuanLySinhVien();
    int choice, subChoice;

    do {
        cout << "\n===== MENU TONG =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> choice;

        switch(choice) {
            case 1:
                do {
                    cout << "\n--- MENU LOP HOC ---\n";
                    cout << "1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
                    cout << "Nhap lua chon: ";
                    cin >> subChoice;
                    if(subChoice==1) qlLop->hienThi();
                    else if(subChoice==2) qlLop->themMoi();
                    else if(subChoice==3) qlLop->xoa();
                    else if(subChoice==4) qlLop->capNhat();
                } while(subChoice!=0);
                break;

            case 2:
                do {
                    cout << "\n--- MENU SINH VIEN ---\n";
                    cout << "1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
                    cout << "Nhap lua chon: ";
                    cin >> subChoice;
                    if(subChoice==1) qlSV->hienThi();
                    else if(subChoice==2) qlSV->themMoi();
                    else if(subChoice==3) qlSV->xoa();
                    else if(subChoice==4) qlSV->capNhat();
                } while(subChoice!=0);
                break;
        }
    } while(choice!=0);

    delete qlLop;
    delete qlSV;
    cout << "Chuong trinh ket thuc!\n";
    return 0;
}

