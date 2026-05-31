#include <iostream>
#include <chrono>   // Thư viện để đo thời gian
#include <iomanip>  // Thư viện để định dạng số thập phân

using namespace std;

int main() {
    double unsigned animal, foot;
    
    // Nhập dữ liệu (tương đương input().split())
    // cout << "Start";
    cin >> animal >> foot;

    // Bước 1: Ghi lại lúc bắt đầu
    auto start_time = chrono::high_resolution_clock::now();

    double chicken;
    bool is_found = false;
    // Vòng lặp tương đương for dog in range(1, animal)
    // Lưu ý: dog nên chạy từ 0 đến animal để bao quát hết trường hợp
    for (int dog = 0; dog <= animal; ++dog) {
        chicken = animal - dog;
        
        int foot_chicken = chicken * 2;
        int foot_dog = dog * 4;

        if (foot_chicken + foot_dog == foot) {
            cout << "Chiken Number: " << chicken << ", Dog Number: " << dog << endl;
            is_found = true;
            break;
        }
    }

    if (!is_found) {
        cout << "Invalid" << endl;
    }

    // Bước 2: Ghi lại lúc kết thúc
    auto end_time = chrono::high_resolution_clock::now();

    // Bước 3: Tính hiệu số (chuyển sang giây)
    chrono::duration<double> elapsed = end_time - start_time;

    // In thời gian chạy với 6 chữ số thập phân
    cout << fixed << setprecision(6);
    cout << "Thoi gian chay: " << elapsed.count() << " giay" << endl;

    return 0;
}