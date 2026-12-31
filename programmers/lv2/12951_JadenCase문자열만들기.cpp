// 문제: JadenCase 문자열 만들기 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12951
// 날짜: 2026-12-02
// 접근: 문자열 대소문자 변환 및 공백을 이용한 단어 시작 판별
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    
    for(int i = 0; i < s.length(); i++){  
        if(i == 0 || s[i-1]==' '){
            if(s[i] >= 'a' && s[i] <= 'z'){
                s[i] = s[i] - 32;
            }    
        }
        else{
            if(s[i] >= 'A' && s[i] <= 'Z'){
                s[i] = s[i] + 32;
            }  
        }
    }
    return s;
}

/* --- Notion 본문에 함께 기록된 오답 (처음 시도) ---
#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    if(s[0] >= 'a' && s[0] <= 'z' ){
        s[0] = s[0] - 32;
    }
    for(int i = 1; i < s.length()-1; i++){
        if(s[i] == ' '){
            if(s[i+1] >= 'a' && s[i+1] <= 'z'){
                s[i+1] = s[i+1] - 32;
                i++;
                continue;
            }
            else{
                i++;
                continue;
            }
        }
        if(s[i] >= 'A' && s[i] <= 'Z'){
             s[i] = s[i] + 32;
        }    
    }
    return s;
}
*/

/* --- Notion 본문에 함께 기록된 풀이 1차 (중간 풀이) ---
#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    for(int i = 0; i < s.length(); i++){
        if(s[i] >= 'A' && s[i] <= 'Z'){
            s[i] = s[i] + 32;
        }    
        if(i == 0 || s[i-1]==' '){
            if(s[i] >= 'a' && s[i] <= 'z'){
                s[i] = s[i] - 32;
            }    
        }
    }
    return s;
}
*/
