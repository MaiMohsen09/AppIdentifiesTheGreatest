#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "Please enter three different numbers\n";
    //برنامج بسيط يحدد الرقم الاكبر من خلال ثلاث ارقام
    cin >> a >> b >> c;

    if (a>b && a>c) {
        cout << a << " is the Greatest number"<< endl;
    }
    else if(b>a && b>c) {
        cout << b << " is the Greatest number"<< endl;
    }
    else {
        cout << c <<" is the Greatest number"<< endl;
    }
    // استعملنا هنا if & else if لجعل الكود ابسط واقل اسطر
    return 0;
}
/* مثال اخر عن if & else if

* int score = 60;

if (score >= 90) {
cout << "excellent" << endl;
}
else if (score >= 80) {
هذا الشرط سيعمل فقط اذا فشل الشرط الاول
cout << "very goodً" << endl;
}
else if (score >= 65) {
// هذا الشرط سيعمل فقط إذا فشل الشرطين الاول والثاني
cout << "good" << endl;
}
else if (score >= 50) {
cout << "acceptable" << endl;
}
else {
// إذا لم يتحقق أي شرط مما سبق، فهذا يعني أن الدرجة أقل من 50
cout << "Failed grade" << endl;
}
لو تلاحضين في استخدام الاقواس يجب ان نكون حريصين كي لا نقع في الخطا
*/
