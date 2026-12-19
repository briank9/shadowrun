// FUNCTION: 0x00b1dae0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct hkBool {
    char m_bool;
};

typedef hkBool (__cdecl *LessFn)(void* a, void* b);

void Sort_QuickSortPointers(void** arr, int left, int right, LessFn less) {
    do {
        void* pivot = arr[(left + right) >> 1];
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
                void* tmp = arr[j];
                arr[j] = arr[i];
                arr[i] = tmp;
            }
            j--;
            i++;
        } while (i <= j);
        if (left < j) {
            Sort_QuickSortPointers(arr, left, j, less);
        }
        left = i;
    } while (left < right);
}
