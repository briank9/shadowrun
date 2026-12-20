// STATUS: 95.6% (new file from disassembly) 20-byte struct quicksort with hkBool sret
// FUNCTION: 00b329b0
// FLAGS: /O2 /Gy /EHs-c-
struct hkBool {
    bool m_bool;
    hkBool(bool b) : m_bool(b) {}
};
struct Elem20 {
    int a, b, c, d, e;
};
typedef hkBool (__cdecl *LessFn20)(const Elem20& a, const Elem20& b);

extern "C" void __cdecl Sort_QuickSort20(Elem20* arr, int left, int right, LessFn20 less) {
    do {
        int j = right;
        int i = left;
        __declspec(align(16)) Elem20 pivot = arr[(left + right) >> 1];
        do {
            while (less(arr[i], pivot).m_bool) {
                ++i;
            }
            while (less(pivot, arr[j]).m_bool) {
                --j;
            }
            if (j < i) {
                break;
            }
            if (j > i) {
                __declspec(align(16)) Elem20 tmp = arr[j];
                arr[j] = arr[i];
                arr[i] = tmp;
            }
            --j;
            ++i;
        } while (i <= j);
        if (left < j) {
            Sort_QuickSort20(arr, left, j, less);
        }
        left = i;
    } while (left < right);
}
