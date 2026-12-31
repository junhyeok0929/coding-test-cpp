// 문제: 두 정수 사이의 합 (프로그래머스 Lv.1)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12912
// 날짜: 2026-12-02
// 접근: 값 사이의 합 구하기 (a, b 크기 비교 후 반복문)
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

long long solution(int a, int b) {
    long long answer = 0;
    if(a > b){
        for(int i = b; i <= a; i++){
            answer += i;
        }
    }
    else{
        for(int j = a; j <= b; j++){
            answer += j;
        }
    }
    return answer;
}
