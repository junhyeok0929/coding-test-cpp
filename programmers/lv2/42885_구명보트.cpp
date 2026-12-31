// 문제: 구명 보트 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/42885#
// 날짜: 2026-12-10
// 접근: 정렬 후 가장 무거운 사람과 가장 가벼운 사람을 투 포인터로 비교하는 그리디
// 시간복잡도: - / 공간복잡도: -

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<int> people, int limit) {
    int answer = 0;
    sort(people.begin(),people.end());
    int left = 0;
    int right = people.size() - 1;
    while(left < right){
        if(people[left] + people[right] <= limit){
            right--;
            left++;
            answer++;
        }
        else{
            right--;
            answer++;
        }
    }
            if(left == right){
            answer++;
        }
    
    return answer;
}
