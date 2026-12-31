// 문제: 피보나치 수 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12945
// 날짜: 2026-12-06
// 접근: 피보나치 수열을 재귀 함수 fibo(n) = fibo(n-1) + fibo(n-2)로 구현
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>
using namespace std;

int fibo(int n){
    if(n <= 1){
        return n;
    }
    return fibo(n-1) + fibo(n-2);
}

int solution(int n) {
    return fibo(n);
}
