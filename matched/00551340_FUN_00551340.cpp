// STATUS: 11.9% exact 202B; register allocation and loop scheduling differ
// FUNCTION: 00551340
struct Pair {
    int a;
    int b;
};

int FUN_00551340(Pair* arr, int start, int count) {
    if (start == 0) {
        start = 1;
    }
    for (int i = start; i < count; ++i) {
        int a = arr[i].a;
        int b = arr[i].b;
        int j = i;
        while (j > 0 && arr[j - 1].b > b) {
            arr[j].a = arr[j - 1].a;
            arr[j].b = arr[j - 1].b;
            --j;
        }
        if (arr[j - 1].b == b) {
            arr[j - 1].a = a;
            arr[j - 1].b = b;
            for (int k = j; k < count - 1; ++k) {
                arr[k] = arr[k + 1];
            }
            --count;
            --i;
        } else if (j != i) {
            arr[j].a = a;
            arr[j].b = b;
        }
    }
    return count;
}
