// 문제: 다음 큰 숫자 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12911
// 날짜: 2026-12-06
// 접근: 이진수로 바꿨을 때 1의 개수가 같은 다음 자연수 찾기 (완전 탐색, 이진수 변환)
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = n;
    int cnt_n =0;
    int cnt_ans;
    while(n > 0){
        if(n % 2 == 1){
            cnt_n++;
        }
        n /= 2;
    }
    while(1){
        answer++;
        cnt_ans = 0;
        int first_ans = answer;
        while(first_ans > 0){
            if(first_ans % 2 == 1){
                cnt_ans++;
            }
            first_ans /= 2;
        }
        if(cnt_ans == cnt_n){
            return answer;
        }
    }
}
