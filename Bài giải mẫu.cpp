#include <iostream>
#include <string>
#include <iomanip> 
#include <windows.h> 

using namespace std;

// HÀM TÔ MÀU
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// ================= 1. LOP CO SO =================
class ThongBao {
protected:
    string tieuDe;
    string noiDung;
    string thoiGian;
public:
    // Hàm khởi tạo có tham số (constructor)
    ThongBao(string t = "", string n = "", string tg = "") : tieuDe(t), noiDung(n), thoiGian(tg) {}

    // Khởi tạo sao chép (Copy Constructor) 
    ThongBao(const ThongBao& other) : tieuDe(other.tieuDe), noiDung(other.noiDung), thoiGian(other.thoiGian) {}

    // Hàm hủy ảo (destructor)
    virtual ~ThongBao() {}

    // Getter/Setter
    string getTieuDe() { return tieuDe; }
    void setTieuDe(string t) { tieuDe = t; }
    string getNoiDung() { return noiDung; }
    void setNoiDung(string n) { noiDung = n; }
    string getThoiGian() { return thoiGian; }
    void setThoiGian(string tg) { thoiGian = tg; }

    // Các phương thức thuần ảo
    virtual void nhap() = 0;
    virtual void xuat() = 0; 
    virtual void GuiThongBao() = 0;
    virtual double ChiPhi() = 0;
};

// ================= 2. LOP EMAIL =================
class ThongBaoEmail : public ThongBao {
private:
    string diaChiNhan;
public:
    // Hàm khởi tạo có tham số (constructor) 
    ThongBaoEmail(string t = "", string n = "", string tg = "", string dc = "")
        : ThongBao(t, n, tg), diaChiNhan(dc) {
    }

    // Khởi tạo sao chép (Copy Constructor) 
    ThongBaoEmail(const ThongBaoEmail& other) : ThongBao(other), diaChiNhan(other.diaChiNhan) {}

    // Getter/Setter 
    string getDiaChiNhan() { return diaChiNhan; }
    void setDiaChiNhan(string dc) { diaChiNhan = dc; }

    // QUÁ TẢI TOÁN TỬ NHẬP/XUẤT 
    friend istream& operator>>(istream& is, ThongBaoEmail& obj) {
        cout << "Nhap tieu de: "; getline(is >> ws, obj.tieuDe);
        cout << "Nhap noi dung: "; getline(is, obj.noiDung);
        cout << "Nhap thoi gian: "; getline(is, obj.thoiGian);
        cout << "Nhap dia chi Email: "; getline(is, obj.diaChiNhan);
        return is;
    }

    friend ostream& operator<<(ostream& os, const ThongBaoEmail& obj) {
        os << left << setw(10) << "Email"
            << " | " << setw(15) << obj.tieuDe
            << " | " << setw(15) << obj.thoiGian
            << " | " << setw(20) << obj.diaChiNhan;
        return os;
    }

    // Các phương thức ảo 
    void nhap() override { cin >> *this; }
    void xuat() override { cout << *this; }
    void GuiThongBao() override { cout << "=> Da gui Email toi: " << diaChiNhan; }
    double ChiPhi() override { return noiDung.length() * 10.0; } 
};

// ================= 3. LOP SMS =================
class ThongBaoSMS : public ThongBao {
private:
    string sdtNhan;
public:
    // Hàm khởi tạo có tham số (constructor) 
    ThongBaoSMS(string t = "", string n = "", string tg = "", string sdt = "")
        : ThongBao(t, n, tg), sdtNhan(sdt) {
    }

    // Khởi tạo sao chép (Copy Constructor) 
    ThongBaoSMS(const ThongBaoSMS& other) : ThongBao(other), sdtNhan(other.sdtNhan) {}

    // Getter/Setter 
    string getSdtNhan() { return sdtNhan; }
    void setSdtNhan(string sdt) { sdtNhan = sdt; }

    // QUÁ TẢI TOÁN TỬ NHẬP/XUẤT 
    friend istream& operator>>(istream& is, ThongBaoSMS& obj) {
        cout << "Nhap tieu de: "; getline(is >> ws, obj.tieuDe);
        cout << "Nhap noi dung: "; getline(is, obj.noiDung);
        cout << "Nhap thoi gian: "; getline(is, obj.thoiGian);
        cout << "Nhap so dien thoai: "; getline(is, obj.sdtNhan);
        return is;
    }

    friend ostream& operator<<(ostream& os, const ThongBaoSMS& obj) {
        os << left << setw(10) << "SMS"
            << " | " << setw(15) << obj.tieuDe
            << " | " << setw(15) << obj.thoiGian
            << " | " << setw(20) << obj.sdtNhan;
        return os;
    }

    // Các phương thức ảo
    void nhap() override { cin >> *this; }
    void xuat() override { cout << *this; }
    void GuiThongBao() override { cout << "=> Da ban SMS toi: " << sdtNhan; }
    double ChiPhi() override { return noiDung.length() * 50.0; } 
};

// ================= 4. LOP PUSH =================
class ThongBaoPush : public ThongBao {
private:
    string thietBiNhan;
public:
    // Hàm khởi tạo có tham số (constructor) 
    ThongBaoPush(string t = "", string n = "", string tg = "", string tb = "")
        : ThongBao(t, n, tg), thietBiNhan(tb) {
    }

    // Khởi tạo sao chép (Copy Constructor) 
    ThongBaoPush(const ThongBaoPush& other) : ThongBao(other), thietBiNhan(other.thietBiNhan) {}

    // Getter/Setter 
    string getThietBiNhan() { return thietBiNhan; }
    void setThietBiNhan(string tb) { thietBiNhan = tb; }

    // QUÁ TẢI TOÁN TỬ NHẬP/XUẤT 
    friend istream& operator>>(istream& is, ThongBaoPush& obj) {
        cout << "Nhap tieu de: "; getline(is >> ws, obj.tieuDe);
        cout << "Nhap noi dung: "; getline(is, obj.noiDung);
        cout << "Nhap thoi gian: "; getline(is, obj.thoiGian);
        cout << "Nhap thiet bi (VD: iPhone): "; getline(is, obj.thietBiNhan);
        return is;
    }

    friend ostream& operator<<(ostream& os, const ThongBaoPush& obj) {
        os << left << setw(10) << "Push"
            << " | " << setw(15) << obj.tieuDe
            << " | " << setw(15) << obj.thoiGian
            << " | " << setw(20) << obj.thietBiNhan;
        return os;
    }

    // Các phương thức ảo 
    void nhap() override { cin >> *this; }
    void xuat() override { cout << *this; }
    void GuiThongBao() override { cout << "=> Da day thong bao toi: " << thietBiNhan; }
    double ChiPhi() override { return noiDung.length() * 2.0; } 
};

// HÀM MAIN
int main() {
    ThongBao* ds[100];
    int soLuong = 0;
    int luaChon;

    do {
        setColor(11);
        cout << "\n=========== QUAN LY THONG BAO ===========";
        setColor(15);
        cout << "\n1. Them Email\n2. Them SMS\n3. Them Push Notification";
        cout << "\n4. Xuat danh sach & Tinh chi phi\n5. Thuc thi gui thong bao";
        setColor(12);
        cout << "\n0. Thoat";
        setColor(11);
        cout << "\n=========================================\n";
        setColor(15);
        cout << "Chon chuc nang (0-5): ";
        cin >> luaChon;
        cin.ignore();

        if (luaChon >= 1 && luaChon <= 3) {
            if (soLuong < 100) {
                if (luaChon == 1) ds[soLuong] = new ThongBaoEmail();
                else if (luaChon == 2) ds[soLuong] = new ThongBaoSMS();
                else ds[soLuong] = new ThongBaoPush();

                setColor(14); cout << "\n--- NHAP THONG TIN ---\n"; setColor(15);
                ds[soLuong]->nhap(); // Gọi hàm nhập ảo thông qua con trỏ
                soLuong++;
                setColor(10); cout << "=> Them thanh cong!\n"; setColor(15);
            }
            else {
                cout << "=> Bo nho day!\n";
            }
        }
        else if (luaChon == 4) {
            setColor(11); cout << "\n--- DANH SACH THONG BAO ---\n"; setColor(15);
            cout << left << setw(10) << "LOAI" << " | " << setw(15) << "TIEU DE" << " | "
                << setw(15) << "THOI GIAN" << " | " << setw(20) << "NGUOI NHAN" << " | "
                << "CHI PHI\n";
            cout << string(80, '-') << endl;

            double tongTien = 0;
            for (int i = 0; i < soLuong; i++) {
                ds[i]->xuat(); // Gọi hàm xuất ảo thông qua con trỏ
                cout << " | " << ds[i]->ChiPhi() << " VND\n";
                tongTien += ds[i]->ChiPhi();
            }
            cout << string(80, '-') << endl;
            setColor(14); cout << "TONG CHI PHI: " << tongTien << " VND\n"; setColor(15);
        }
        else if (luaChon == 5) {
            setColor(11); cout << "\n--- KET QUA GUI THONG BAO ---\n"; setColor(15);
            for (int i = 0; i < soLuong; i++) {
                ds[i]->GuiThongBao();
                cout << endl;
            }
        }
    } while (luaChon != 0);

    // Giải phóng bộ nhớ sạch sẽ nhờ Virtual Destructor
    for (int i = 0; i < soLuong; i++) {
        delete ds[i];
    }

    return 0;
}