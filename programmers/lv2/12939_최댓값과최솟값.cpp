// 문제: 최댓값과 최솟값 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12939
// 날짜: 2026-12-01
// 접근: 최대·최소 문자열 변환 (공백 기준으로 숫자를 잘라 최댓값·최솟값 구하기)
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    string str;
    int max_num = -100000;
    int min_num = 100000;
    for(int i =0; i < s.length(); i++){
        if(s[i] != ' '){
            str += s[i];
        }
        else{
            int num = stoi(str);
            str = "";
            if(max_num < num){
                max_num  = num;
            }
            if(min_num > num){
                min_num = num;
            }
        }
        
    }
    int num = stoi(str);
    if(max_num < num){
        max_num = num;
    }
    if(min_num > num){
        min_num = num;
    }
    answer = to_string(min_num) + " " + to_string(max_num);
        
    return answer;
}
