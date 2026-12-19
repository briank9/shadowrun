// FUNCTION: 0x00b1d9f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct hkBool {
    char m_bool;
};

typedef hkBool (__cdecl *LessFn)(unsigned int a, unsigned int b);

void Sort_QuickSortByCallback(unsigned int* arr, int left, int right, LessFn less) {
    do {
        unsigned int pivot = arr[(left + right) >> 1];
        int i = left;
        int j = right;
        do {
            while (less(arr[i], pivot).m_bool) {
                i++;
            }
            while (less(pivot, arr[j]).m_bool) {
                j--;
            }
            if (j < i) {
                break;
            }
            if (j != i) {
                unsigned int tmp = arr[j];
                arr[j] = arr[i];
                arr[i] = tmp;
            }
            j--;
            i++;
        } while (i <= j);
        if (left < j) {
            Sort_QuickSortByCallback(arr, left, j, less);
        }
        left = i;
    } while (left < right);
}
