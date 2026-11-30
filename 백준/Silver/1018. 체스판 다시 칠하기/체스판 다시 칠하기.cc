// 아이디어: 보드에서 8×8을 자를 수 있는 모든 시작 위치 (x, y)를 확인
//  → 칸 (i, j)의 정답 색: (i + j)가 짝수면 W, 홀수면 B
//          → 왼쪽 위가 B인 판은 정확히 반대라서 다시 칠할 칸 수 = 64 - w
//          → 모든 위치의 min(w, 64 - w) 중 최솟값이 정답
#include <stdio.h>

char board[50][51];   
int main(void) {
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) scanf("%s", board[i]);

    int answer = 64;                            // 최솟값을 찾으니까 최댓값으로 시작

    for (int x = 0; x <= n - 8; x++) {          // 잘라낼 시작 행
        for (int y = 0; y <= m - 8; y++) {      // 잘라낼 시작 열
            int w = 0;                          // 왼쪽 위가 W일 때 다시 칠할 칸 수
            for (int i = 0; i < 8; i++) {
                for (int j = 0; j < 8; j++) {
                    char expect = ((i + j) % 2 == 0) ? 'W' : 'B';
                    if (board[x + i][y + j] != expect) w++;
                }
            }
            int b = 64 - w;                     // 왼쪽 위가 B일 때
            int best = (w < b) ? w : b;
            if (best < answer) answer = best;
        }
    }
    printf("%d\n", answer);
    return 0;
}