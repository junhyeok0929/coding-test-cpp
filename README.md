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

> 형식 예: `| [문제 이름](문제 링크) | 프로그래머스 Lv1 | 문자열 | O(n) | - |`

| Problem | Platform | Category | Complexity | Notes |
| --- | --- | --- | --- | --- |
