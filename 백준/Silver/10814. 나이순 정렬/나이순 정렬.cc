// 아이디어: 나이, 이름, 가입 순서(idx)를 구조체로 묶어 qsort
// [내가 틀린 부분]
// cmp에서 s1 < s2로 포인터끼리 비교 → 주소 크기를 비교하게 됨
//    → m1->age처럼 화살표로 값을 꺼내서 비교해야 함
// Member m[100001]; 배열 선언을 빠뜨림
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int age;
    char name[101];
    int idx;
} Member;

Member m[100001];

int cmp(const void *a, const void *b) {
    const Member *m1 = (const Member *)a;
    const Member *m2 = (const Member *)b;
    if (m1->age != m2->age)
        return (m1->age < m2->age) ? -1 : 1;
    return (m1->idx < m2->idx) ? -1 : 1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %s", &m[i].age, m[i].name);
        m[i].idx = i;
    }
    qsort(m, n, sizeof(m[0]), cmp);

    for (int i = 0; i < n; i++) printf("%d %s\n", m[i].age, m[i].name);
    return 0;
}