// 문제: 카펫 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/42842
// 날짜: 2026-12-09
// 접근: 완전 탐색 — (w-2) * (h-2) == yellow 조건으로 가로·세로 찾기
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

vector<int> solution(int brown, int yellow) {
    int n = brown + yellow;
    vector <int> answer;
    for (int h = 3; h * h <= n; h++) {
        if (n % h == 0) {
            int w = n / h;
            if ((w - 2) * (h - 2) == yellow) {
                answer.push_back(w);
                answer.push_back(h);
            }
        }
    }
    
    return answer;
}
