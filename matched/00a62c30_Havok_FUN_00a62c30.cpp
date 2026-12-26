// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Fills a list shape with the given child shapes and optional filter values, and counts a use of each child.
// NAME: hkListShape_setShapes
// FUNCTION: 00a62c30
struct RefObj {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCnt;
    inline void addReference() { if (m_memSizeAndFlags != 0) m_refCnt++; }
};
struct Elem16 {
    RefObj* obj;
    void* extra;
    int pad8;
    int count;
};
extern "C" void __cdecl hkArrayUtil__reserve(void* arr, int newCap, int elemSize);
struct hkArray16 {
    Elem16* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void setSize(int n) { int cap = m_capacityAndFlags & 0x3fffffff; if (cap < n) { int nc = cap * 2; if (n >= nc) nc = n; hkArrayUtil__reserve(this, nc, 0x10); } m_size = n; }
    Elem16& operator[](int i) { return m_data[i]; }
};
struct Owner {
    char pad0[0x18];
    hkArray16 m_arr;
    void finish();
    void init(RefObj** objs, int n, void** extras);
};
void Owner::init(RefObj** objs, int n, void** extras) {
    m_arr.setSize(n);
    for (int i = 0; i < n; ++i) {
        if (objs[i]) {
            m_arr[i].obj = objs[i];
            m_arr[i].extra = extras ? extras[i] : 0;
            objs[i]->addReference();
            m_arr[i].count = n;
        }
    }
    finish();
}
