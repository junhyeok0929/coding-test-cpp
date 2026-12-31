# coding-test-cpp

C++로 푼 코딩테스트 문제를 기록하는 저장소입니다. (프로그래머스 / 백준)

## 폴더 구조

```text
programmers/
  lv1/      # 프로그래머스 Lv.1
  lv2/      # 프로그래머스 Lv.2
baekjoon/   # 백준
```

## 풀이 규칙

- **언어**: C++17 (`g++ -std=c++17 -O2 -Wall -Wextra`)
- **파일 이름**
  - 프로그래머스: `programmers/lv{레벨}/{문제번호}_{문제이름}.cpp`
  - 백준: `baekjoon/{문제번호}.cpp`
- **파일 맨 위 메모**: 문제 링크와 접근 방법, 복잡도를 짧게 적습니다.

```cpp
// 문제: <문제 이름> (<플랫폼> <레벨/번호>)
// 링크: <문제 링크>
// 날짜: YYYY-MM-DD
// 접근: <한 줄 요약>
// 시간복잡도: O(?) / 공간복잡도: O(?)

#include <bits/stdc++.h>
using namespace std;
```

- **커밋 메시지**
  - `[PGS] Lv1 <문제 이름>`
  - `[BOJ] <문제 번호> <문제 이름>`

## 풀이 기록

새로 푼 문제는 아래 표에 한 줄씩 추가합니다.

> 형식 예: `| [문제 이름](문제 링크) | 프로그래머스 Lv1 | 2026-01-01 | 문자열 | O(n) | 🟩 해결 완료 · [코드](programmers/lv1/0000_문제이름.cpp) · 한 줄 메모 |`

노션 `프로그래머스 풀이 기록` → `코딩테스트 문제 풀이` DB의 기록을 2026-12-31 기준으로 옮겼습니다. (원본 19행 중 빈 템플릿 행 `새 문제` 2개는 제외)

- **풀이 분류**: 노션 페이지 범례(🟩 해결 완료 · 🟥 복습 필요 · 🟨 특이 유형) 기준. 노션 DB에만 있는 `아예 못품`은 범례에 없어 그대로 적었습니다.
- **코드**: 노션 문제 페이지 본문에 적혀 있던 본인 C++ 코드를 그대로 옮겼습니다(로직 수정 없음). 본문에 코드가 없는 문제는 `코드 없음`으로 표시했습니다.
- **복잡도**: 노션 복기에 적힌 경우에만 적었고, 비어 있으면 `-`입니다.

| Problem | Platform | Date | Category | Complexity | Notes |
| --- | --- | --- | --- | --- | --- |
| [멀리 뛰기](https://school.programmers.co.kr/learn/courses/30/lessons/12914) | 프로그래머스 Lv.2 | 2026-12-16 | DP | - | 아예 못품 · [코드](programmers/lv2/12914_멀리뛰기.cpp) · dp[i] = dp[i-1] + dp[i-2] 1칸 2칸 뛰는거 dp |
| [점프와 순간 이동](https://school.programmers.co.kr/learn/courses/30/lessons/12980) | 프로그래머스 Lv.2 | 2026-12-16 | 그리디 | - | 🟩 해결 완료 · [코드](programmers/lv2/12980_점프와순간이동.cpp) · 짝수 홀수 순간이동인지 점프인지 구하는 문제 조금 잘 생각해봤으면 좋겠음 뒤에서부터 풀면 쉬움 |
| [구명 보트](https://school.programmers.co.kr/learn/courses/30/lessons/42885#) | 프로그래머스 Lv.2 | 2026-12-10 | 그리디, 투 포인터, 정렬 | - | 🟥 복습 필요 · [코드](programmers/lv2/42885_구명보트.cpp) · 구명보트는 최대 2명이라는 조건을 이용해 가장 무거운 사람과 가장 가벼운 사람을 비교하는 그리디 투 포인터 문제다. |
| [카펫](https://school.programmers.co.kr/learn/courses/30/lessons/42842) | 프로그래머스 Lv.2 | 2026-12-09 | 완전 탐색 | - | 아예 못품 · [코드](programmers/lv2/42842_카펫.cpp) · 노란색의 풀이를 잘 생각했어야 됨 if((w-2) * (h-2) == yellow)이 부분 |
| [귤 고르기](https://school.programmers.co.kr/learn/courses/30/lessons/138476) | 프로그래머스 Lv.2 | 2026-12-09 | 그리디, 구현 | - | 🟥 복습 필요 · 코드 없음 · 그리디 아이디어 자력 도출 효율적인 빈도수 계산 방법은 학습이 더 필요함 |
| [숫자의 표현](https://school.programmers.co.kr/learn/courses/30/lessons/12924) | 프로그래머스 Lv.2 | 2026-12-06 | 완전 탐색, 누적합 | - | 🟩 해결 완료 · [코드](programmers/lv2/12924_숫자의표현.cpp) · 숫자의 표현 연속된 자연수의 합으로 n만들기 |
| [짝지어 제거하기](https://school.programmers.co.kr/learn/courses/30/lessons/12973) | 프로그래머스 Lv.2 | 2026-12-06 | 문자열 | - | 아예 못품 · [코드](programmers/lv2/12973_짝지어제거하기.cpp) · 벡터 push pop back으로 푸는 문제, 풀지 못했음 |
| [다음 큰 숫자](https://school.programmers.co.kr/learn/courses/30/lessons/12911) | 프로그래머스 Lv.2 | 2026-12-06 | 완전 탐색, 이진수 변환 | - | 🟩 해결 완료 · [코드](programmers/lv2/12911_다음큰숫자.cpp) · 이진수 변환 했을 때의 1의 개수가 같은 다음 자연수 찾기 |
| [피보나치 수](https://school.programmers.co.kr/learn/courses/30/lessons/12945) | 프로그래머스 Lv.2 | 2026-12-06 | 구현 | - | 🟥 복습 필요 · [코드](programmers/lv2/12945_피보나치수.cpp) · 피보나치 풀이 |
| [이진 변환 반복하기](https://school.programmers.co.kr/learn/courses/30/lessons/70129) | 프로그래머스 Lv.2 | 2026-12-02 | 구현, 문자열 | - | 🟩 해결 완료 · [코드](programmers/lv2/70129_이진변환반복하기.cpp) · 문자열처리 이진수 변환을 이용해서 반복문을 써 · 원문 미완성(반복 갱신부 비어 있음) |
| [JadenCase 문자열 만들기](https://school.programmers.co.kr/learn/courses/30/lessons/12951) | 프로그래머스 Lv.2 | 2026-12-02 | 문자열 | - | 🟥 복습 필요 · [코드](programmers/lv2/12951_JadenCase문자열만들기.cpp) · 문자열 대소문자 변환 및 공백을 이용한 단어 시작 판별 |
| [문자열을 정수로 바꾸기](https://school.programmers.co.kr/learn/courses/30/lessons/12925) | 프로그래머스 Lv.1 | 2026-12-02 | 구현 | - | 🟩 해결 완료 · [코드](programmers/lv1/12925_문자열을정수로바꾸기.cpp) · 숫자 → 문자to_string, 문자 → 숫자 stoi |
| [두 정수 사이의 합](https://school.programmers.co.kr/learn/courses/30/lessons/12912) | 프로그래머스 Lv.1 | 2026-12-02 | 구현 | - | 🟩 해결 완료 · [코드](programmers/lv1/12912_두정수사이의합.cpp) · 값 사이의 합 구하기 |
| [최댓값과 최솟값](https://school.programmers.co.kr/learn/courses/30/lessons/12939) | 프로그래머스 Lv.2 | 2026-12-01 | 구현, 문자열 | - | 🟥 복습 필요 · [코드](programmers/lv2/12939_최댓값과최솟값.cpp) · 최대 최소 문자열 변환 |
| [최솟값 구하기](https://school.programmers.co.kr/learn/courses/30/lessons/12941) | 프로그래머스 Lv.2 | 2026-12-01 | 그리디, 정렬 | O(N log N) | 🟩 해결 완료 · [코드](programmers/lv2/12941_최솟값구하기.cpp) · 정렬 두 벡터끼리의 곱 · 원문에 닫는 중괄호 누락(추가) |
| [올바른 괄호](https://school.programmers.co.kr/learn/courses/30/lessons/12909) | 프로그래머스 Lv.2 | 2026-11-30 | 구현 | - | 🟩 해결 완료 · [코드](programmers/lv2/12909_올바른괄호.cpp) · 괄호 짝 맞추기 |
| [swea 공부](https://swexpertacademy.com/main/main.do) | SWEA (학습 노트) | 2026-11-21 | - | - | 🟩 해결 완료 · 코드 없음 · SWEA D2~D3 풀이 목록·회고 노트 (10/28~11/20) · [Notion](https://app.notion.com/p/swea-42ae774205e08037ab2afafa51adda27) |

### 옮기면서 손본 부분

- `최솟값 구하기`: 노션 풀이 코드에 마지막 닫는 중괄호가 빠져 있어 컴파일되도록 `}`만 추가했습니다. 시간 초과로 틀린 첫 풀이(전체 탐색 O(N^2))는 파일 아래 주석으로 함께 옮겼습니다.
- `점프와 순간 이동`: 노션 본문의 오답 풀이(처음 시도)를 파일 아래 주석으로 함께 옮겼습니다.
- `JadenCase 문자열 만들기`: 노션 본문의 오답·1차 풀이·최종 풀이를 모두 파일에 옮겼습니다(본문 = 최종 풀이, 아래 주석 = 이전 풀이/오답).
- `이진 변환 반복하기`: 노션 원문 그대로 옮겼으며, while문 안에 `s`를 갱신하거나 `cnt`를 증가시키는 부분이 비어 있는 미완성 상태입니다.
- `문자열을 정수로 바꾸기`: 노션 코드 앞에 붙어 있던 템플릿 주석 한 줄만 빼고 코드는 그대로 옮겼습니다.
