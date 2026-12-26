// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Puts the bodies in every pair of a list in a fixed order and sorts the list, so that the result does not depend on the threads.
// NAME: hkMultiThreadedSimulation_SortPairs
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

static __forceinline char* getOwner(char* c) { return c + *(signed char*)(c + 5); }
enum { ENTITY = 1 };
static __forceinline char* getRigidBody(char* s) {
    if (*(char*)(s + 0x18) == 1) return s + *(signed char*)(s + 0x10);
    return 0;
}

// FUNCTION: 00ac75e0
void Havok_hk_00ac75e0(Arr_ac75e0* arr) {
    Pair_ac75e0* p = arr->m_data;
    Pair_ac75e0* end = p + arr->m_size;
    while (p < end) {
        char* oa = getOwner(p->a); char* ob = getOwner(p->b);
        int ka = *(int*)(getRigidBody(oa) + 0x98); int kb = *(int*)(getRigidBody(ob) + 0x98);
        if (ka > kb) {
            char* tmp = p->a; p->a = J_(p)->b; p->b = tmp; // FILLER: see the header
        }
        ++p;
    }
    if (arr->m_size > 1) {
        qsort_ac83d0(arr->m_data, 0, arr->m_size - 1, (void*)&cmp_ac72f0);
    }
}
