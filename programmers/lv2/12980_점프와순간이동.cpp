// 문제: 점프와 순간 이동 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12980
// 날짜: 2026-12-16
// 접근: 뒤에서부터 홀짝을 따져 풀이 (짝수면 /2, 홀수면 -1 하고 점프 +1)
// 시간복잡도: - / 공간복잡도: -

#include <iostream>
using namespace std;

int solution(int n)
{
    int ans = 0;
    int num = n;
    while(num > 0){
        if(num % 2 == 0){
            num /= 2;
        }
        else{
            num--;
            ans++;
        }
    }
    return ans;
}

/* --- Notion 본문에 함께 기록된 오답 (처음 시도: 큰 2의 거듭제곱을 빼며 풀이) ---
#include <iostream>
using namespace std;

int solution(int n)
{
    int ans = 0;
    int k = 1;

    while(k * 2 <= n){
        k *= 2;
    }

    while(n > 0){
        if(n >= k){
            n -= k;
            ans++;
        }
        k /= 2;
    }

    return ans;
}
*/
