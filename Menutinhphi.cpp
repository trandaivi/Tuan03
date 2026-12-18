#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int menu, h, lx, tongtien;
    cout<<"=====Menu====="<<endl;
    cout<<"1. Tinh phi\n";
    cout<<"0. Thoat\n";
    cout<<"Nhap lua chon: ";
    cin>>menu;
    switch(menu){
        case 1:
            cout<<"Nhap so gio: ";
            cin>>h;
            if(h<1||h>24){
                cout<<"So gio khong hop le"<<endl;
            }
            else{
                cout<<"=====LOAI XE====="<<endl;
                cout<<"1. Xe may\n";
                cout<<"2. O to\n";
                cout<<"Nhap loai xe: ";
                cin>>lx;
                if(lx==1){
                    tongtien=5000*h;
                }
                else if(lx==2){
                    tongtien=15000*h;
                }
                else{
                    cout<<"Loai xe khong hop le"<<endl;
                    break;
                }
                if(h>=8){
                    tongtien=tongtien*0.9;
                }
                cout<<"Tong tien la: "<<tongtien<<endl;
            }
            break;
        case 0:
            cout<<"Cam on ban da su dung chuong trinh. Hen gap lai!"<<endl;
            exit(0);
    default:
        cout<<"Lua chon khong hop le"<<endl;
        break;
    }
}