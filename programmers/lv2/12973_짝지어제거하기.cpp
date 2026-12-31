// 문제: 짝지어 제거하기 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12973
// 날짜: 2026-12-06
// 접근: 벡터 push / pop_back으로 인접한 같은 문자 제거
// 시간복잡도: - / 공간복잡도: -

#include <iostream>
#include<string>
#include<vector>
using namespace std;

int solution(string s)
{
    vector<char> v;
    for(int i = 0; i < s.size(); i++){
        if(v.size() > 0 && v.back() == s[i]){
            v.pop_back();
        }
        else{
            v.push_back(s[i]);
        }
    }
    if(v.size()==0){
        return  1;
    }
    else{
        return 0;
    }
}
