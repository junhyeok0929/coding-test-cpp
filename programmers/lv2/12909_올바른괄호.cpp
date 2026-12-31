// 문제: 올바른 괄호 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12909
// 날짜: 2026-11-30
// 접근: 괄호 짝 맞추기
// 시간복잡도: - / 공간복잡도: -

#include<string>
#include <iostream>

using namespace std;

bool solution(string s)
{
    bool answer = true;
    int j = 0;
    for(int i = 0 ; i < s.length(); i++){
        if(s[i] == ')' && j == 0){
            answer = false;
            break;
        }
        else if(s[i] == ')' ){
            answer = true;
            j--;
        }
        else{
            answer = false;
            j++;
        }
    }    

    return answer;
}
