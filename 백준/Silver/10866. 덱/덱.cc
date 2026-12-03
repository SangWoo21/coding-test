// [내가 틀린 부분]
// 1. scanf("%s", s[i]) → s (9012와 같은 실수: s[i]는 글자 하나, 문자열은 배열명)
// 2. strcmp(s[i]) == push_front → strcmp(s, "push_front") == 0
//    (strcmp는 두 문자열을 받고 같으면 0, 비교할 명령은 큰따옴표)
#include <stdio.h>
#include <string.h>

int dq[20001];

int main(void) {
    int n;
    int front = 10000, rear = 10000;   // [front, rear) 구간에 값이 있음
    char s[20];
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s", s);
        if (strcmp(s, "push_front") == 0) {
            int x;
            scanf("%d", &x);
            dq[--front] = x;
        } else if (strcmp(s, "push_back") == 0) {
            int x;
            scanf("%d", &x);
            dq[rear++] = x;
        } else if (strcmp(s, "pop_front") == 0) {
            if (rear == front) printf("-1\n");
            else printf("%d\n", dq[front++]);
        } else if (strcmp(s, "pop_back") == 0) {
            if (rear == front) printf("-1\n");
            else printf("%d\n", dq[--rear]);
        } else if (strcmp(s, "size") == 0) {
            printf("%d\n", rear - front);
        } else if (strcmp(s, "empty") == 0) {
            printf("%d\n", rear == front);
        } else if (strcmp(s, "front") == 0) {
            if (rear == front) printf("-1\n");
            else printf("%d\n", dq[front]);
        } else if (strcmp(s, "back") == 0) {
            if (rear == front) printf("-1\n");
            else printf("%d\n", dq[rear - 1]);
        }
    }
    return 0;
}