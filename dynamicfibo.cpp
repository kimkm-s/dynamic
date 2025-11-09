#include <iostream>
#include <vector>
using namespace std;

// 메모이제이션용 벡터 (초기값 -1)
vector<long long> memo(100, -1);

// 메모이제이션으로 피보나치 수 계산
long long fib(int n) {
    if (n <= 1) return n;          // 기본 항 (fib(0)=0, fib(1)=1)
    if (memo[n] != -1) return memo[n];  // 이미 계산된 값이면 반환
    return memo[n] = fib(n - 1) + fib(n - 2);  // 메모이제이션 저장 후 반환
}

int main() {
    int n;
    cout << "n을 입력하세요: ";
    cin >> n;

    if (n < 0) {
        cout << "음수는 피보나치 수열에 정의되지 않습니다.\n";
        return 0;
    }

    cout << "fib(" << n << ") = " << fib(n) << endl;
    return 0;
}
