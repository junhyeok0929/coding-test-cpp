// 문제: 이진 변환 반복하기 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/70129
// 날짜: 2026-12-02
// 접근: 문자열 처리 — 이진수 변환을 이용해서 반복문
// 시간복잡도: - / 공간복잡도: -
// 참고: Notion 원문 그대로 옮김 — while문 안에 s를 갱신하거나 cnt를 증가시키는 부분이 비어 있어 미완성 상태

#include <string>
#include <vector>

using namespace std;

vector<int> solution(string s) {
    vector<int> answer;
    int zero_cnt = 0;
    int cnt = 0;
    while(s.length() != 1){
        int one_cnt = 0;
        for(int i = 0; i < s.length(); i++){
            if(s[i]=='1'){
                one_cnt++;
            }
            else{
                zero_cnt++;
            }    
        }
    }

    answer.push_back(cnt);
    answer.push_back(zero_cnt);
    return answer;
}
