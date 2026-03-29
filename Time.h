#include <iostream>
#include <iomanip>

using namespace std;

struct Time {
    int h, m, s;
};

// ฟังก์ชันรับค่า: อ่านค่า hh:mm:ss
void getTime(Time &t) {
    cout<<"Input Time(H M S) : ";
    cin>>t.h>>t.m>>t.s;
}

// ฟังก์ชันคำนวณ: แปลงเป็นวินาทีแล้วลบกัน
Time subtract(Time t2, Time t1) {
    long sec1 = t1.h * 3600 + t1.m * 60 + t1.s;
    long sec2 = t2.h * 3600 + t2.m * 60 + t2.s;
    long diff = sec2 - sec1;

    // กรณีข้ามวัน (เช่น t1=23:00, t2=01:00)
    if (diff < 0) diff += 86400; 

    Time res;
    res.h = diff / 3600;
    res.m = (diff % 3600) / 60;
    res.s = diff % 60;
    return res;
}

// ฟังก์ชันแสดงผล: ใช้ setfill และ setw ตามสไลด์
void display(Time t) {
    cout << setfill('0') << setw(2) << t.h << ":"
         << setfill('0') << setw(2) << t.m << ":"
         << setfill('0') << setw(2) << t.s << endl;
}
