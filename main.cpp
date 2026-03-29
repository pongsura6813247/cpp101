#include <iostream>
#include <iomanip>
using namespace std;

#include "Time.h"

int main() {
    Time t1, t2, t3;
    
    cout << "What time was it? (hh:mm:ss): ";
    getTime(t1);
    
    cout << "What time is it now? (hh:mm:ss): ";
    getTime(t2);
    
    // เรียกใช้ฟังก์ชันที่เขียนไว้ใน time.h
    t3 = subtract(t2, t1);
    
    cout << "Time diff is: ";
    display(t3);
    
    return 0;
}