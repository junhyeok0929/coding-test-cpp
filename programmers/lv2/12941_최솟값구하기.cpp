// 문제: 최솟값 구하기 (프로그래머스 Lv.2)
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/12941
// 날짜: 2026-12-01
// 접근: 정렬 후 A는 오름차순, B는 내림차순으로 곱하기
// 시간복잡도: O(N log N) / 공간복잡도: -
// 참고: Notion 원문에는 풀이 코드의 마지막 닫는 중괄호가 빠져 있어 컴파일되도록 `}`만 추가함

#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int solution(vector<int> A, vector<int> B)
{
    int answer = 0;

    sort(A.begin(), A.end());
    sort(B.begin(), B.end(),greater<int>());
    for(int i = 0; i < A.size(); i++){
        answer += A[i] * B[i];
    }

    return answer;
}

/* --- Notion 본문에 함께 기록된 시간 초과로 틀린 첫 풀이 (전체 탐색 O(N^2)) ---
#include <iostream>
#include<vector>
using namespace std;

int solution(vector<int> A, vector<int> B)
{
    int answer = 0;
    while(1){
        int max_num = A[0];
        int min_num = B[0];
        int max_idx = 0;
        int min_idx = 0;
        for(int i = 0; i < A.size(); i++){
            if(max_num < A[i]){
                max_num = A[i];
                max_idx = i;
            }
        }
        int temp1 = max_num;
        A[max_idx] = A[A.size()-1];
        A[A.size()-1] = temp1;
        for(int j = 0; j < B.size();j++){
            if(min_num > B[j]){
                min_num = B[j];
                min_idx = j;
            }
        }
        int temp2 = min_num;
        B[min_idx]  = B[B.size()-1];
        B[B.size()-1] = temp2;
        answer += A[A.size()-1] * B[B.size()-1];
        A.pop_back();
        B.pop_back();
        if(A.size()==0){
            break;
        }
    }
    
    return answer;
}
*/
