#include <iostream>
#include <vector>
using namespace std;

// 메모이제이션용 2차원 벡터 (최대 n=100 기준)
vector<vector<long long>> memo(101, vector<long long>(101, -1));

// 재귀 + 메모이제이션으로 이항계수 계산
long long combination(int n, int k) {
    // 기본 항: nC0 = 1, nCn = 1
    if (k == 0 || n == k)
        return 1;

    // 이미 계산된 값이 있다면 재활용
    if (memo[n][k] != -1)
        return memo[n][k];

    // 점화식: nCk = (n-1)C(k-1) + (n-1)Ck
    return memo[n][k] = combination(n - 1, k - 1) + combination(n - 1, k);
}

int main() {
    int n, k;
    cout << "n과 k를 입력하세요 (공백으로 구분): ";
    cin >> n >> k;

    if (n < 0 || k < 0 || k > n) {
        cout << "입력이 잘못되었습니다. (0 ≤ k ≤ n)\n";
        return 0;
    }

    cout << "C(" << n << ", " << k << ") = " << combination(n, k) << endl;
    return 0;
}
