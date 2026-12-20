// FUNCTION: 00a62c30
// STATUS: 86.7% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct RefObj {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCnt;
};
struct Elem16 {
    RefObj* obj;
    void* extra;
    int pad8;
    int count;
};
struct hkArray16 {
    Elem16* m_data;
    int m_size;
    int m_capacityAndFlags;
    void setSize(int n);
};
extern "C" void __cdecl hkArrayUtil__reserve(void* arr, int newCap, int elemSize);
struct Owner {
    char pad0[0x18];
    hkArray16 m_arr;
    void finish();
    void init(RefObj** objs, int n, void** extras);
};
void Owner::init(RefObj** objs, int n, void** extras) {
    hkArray16* arr = &m_arr;
    int cap = arr->m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int newCap = cap * 2;
        if (n >= newCap) newCap = n;
        hkArrayUtil__reserve(arr, newCap, 0x10);
    }
    arr->m_size = n;
    for (int i = 0; i < n; ++i) {
        if (objs[i]) {
            arr->m_data[i].obj = objs[i];
            arr->m_data[i].extra = extras ? extras[i] : 0;
            if (objs[i]->m_memSizeAndFlags != 0)
                objs[i]->m_refCnt++;
            arr->m_data[i].count = n;
        }
    }
    finish();
}
