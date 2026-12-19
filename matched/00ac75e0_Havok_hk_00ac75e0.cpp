// STATUS: 8.2% Havok pair sort diff
// FLAGS: /O2 /Gy
struct Pair_ac75e0 {
    char* a;
    char* b;
};

struct Arr_ac75e0 {
    Pair_ac75e0* m_data;
    int m_size;
};

extern "C" void __cdecl qsort_ac83d0(Pair_ac75e0* data, int lo, int hi, void* cmp);
extern "C" void cmp_ac72f0();

static inline char* getBody(char* c) {
    char* s = c + *(signed char*)(c + 5);
    if (*(char*)(s + 0x18) == 1) {
        return s + *(signed char*)(s + 0x10);
    }
    return 0;
}

// FUNCTION: 00ac75e0
void Havok_hk_00ac75e0(Arr_ac75e0* arr) {
    Pair_ac75e0* p = arr->m_data;
    Pair_ac75e0* end = p + arr->m_size;
    while (p < end) {
        char* ba = getBody(p->a);
        char* bb = getBody(p->b);
        if (*(int*)(ba + 0x98) > *(int*)(bb + 0x98)) {
            char* tmp = p->a;
            p->a = p->b;
            p->b = tmp;
        }
        ++p;
    }
    if (arr->m_size > 1) {
        qsort_ac83d0(arr->m_data, 0, arr->m_size - 1, (void*)&cmp_ac72f0);
    }
}
