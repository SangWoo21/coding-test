// [내가 틀린 부분]
// 1. scanf("%s", s[i]) → s[i]는 글자 하나, 문자열은 배열명 s로 받기
// 2. 입력을 for문으로 다 받은 뒤 검사 → 같은 배열에 덮어써져 마지막 줄만 남음
#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    char s[51];
    scanf("%d", &t);

    for (int k = 0; k < t; k++) {        // 테스트 케이스마다
        scanf("%s", s);                  // 1. 한 줄 받기
        int cnt = 0, ok = 1;             // 2. 줄마다 새로 시작

        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] == '(') cnt++;
            else cnt--;
            if (cnt < 0) { ok = 0; break; }  // 3. 중간에 ')'가 더 많아지면 실패
        }

        if (ok && cnt == 0) printf("YES\n");  // 4. 끝까지 갔고 짝이 맞으면 YES
        else printf("NO\n");
    }
    return 0;
}
