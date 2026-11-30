// 아이디어: 카드 최대 100장 → 3장 조합 약 16만 가지 → 3중 for문으로 전부 확인
//          j = i + 1, k = j + 1부터 시작 → 같은 카드 중복, 순서만 다른 중복 방지
//          합이 m 이하이면서 지금까지 최댓값보다 크면 갱신
#include <stdio.h>

int arr[101];

int main(void) {
    int n, m, max = 0;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                int sum = arr[i] + arr[j] + arr[k];
                if (sum <= m && sum > max) max = sum;
            }
        }
    }
    printf("%d\n", max);
    return 0;
}