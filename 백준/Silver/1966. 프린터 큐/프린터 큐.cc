#include <stdio.h>

int pri[10001];   // 중요도
int idx[10001];   // 번호표 (원래 위치)

int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);
        for (int i = 0; i < n; i++) {
            scanf("%d", &pri[i]);
            idx[i] = i;
        }

        int front = 0, rear = n;   // 큐에 [front, rear) 구간이 들어 있음
        int order = 0;             // 지금까지 인쇄한 개수

        while (front < rear) {
            // 1. 맨 앞보다 중요한 문서가 큐에 있는지 확인
            int bigger = 0;
            for (int i = front + 1; i < rear; i++) {
                if (pri[i] > pri[front]) { bigger = 1; break; }
            }

            if (bigger) {
                // 2. 있으면 맨 뒤로 보내기 (중요도와 번호표를 같이)
                pri[rear] = pri[front];
                idx[rear] = idx[front];
                rear++;
                front++;
            } else {
                // 3. 없으면 인쇄
                order++;
                if (idx[front] == m) {      // 인쇄한 게 궁금한 문서면
                    printf("%d\n", order);
                    break;
                }
                front++;
            }
        }
    }
    return 0;
}