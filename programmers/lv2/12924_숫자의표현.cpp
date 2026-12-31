// 문제: 숫자의 표현 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12924
// 날짜: 2026-12-06
// 접근: 연속된 자연수의 합으로 n을 만드는 경우의 수 세기 (누적합, 완전 탐색)
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = 0;
    for(int i = 1; i <= n; i++){
        int sum = 0 ;
        for(int j = i; j <= n; j++){
            sum += j;
            if(sum == n){
                answer++;
                break;
            }
            if(sum > n){
                break;
            }
        }
    }
    return answer;
}
