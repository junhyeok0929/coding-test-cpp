// 문제: 멀리 뛰기 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12914
// 날짜: 2026-12-16
// 접근: dp[i] = dp[i-1] + dp[i-2] (1칸 / 2칸 뛰는 경우의 수)
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

long long solution(int n) {
    int dp[2001] = {};

    dp[1] = 1;
    dp[2] = 2;

    for(int i = 3; i <= n; i++){
        dp[i] = (dp[i-1] + dp[i-2]) % 1234567;
    }

    return dp[n];
}
