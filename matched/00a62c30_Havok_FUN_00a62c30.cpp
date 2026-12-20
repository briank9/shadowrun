// FUNCTION: 0x00a62c30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: 9.1%

extern "C" void __cdecl hkArrayBase_reserveExactly(void* arr, int cap, int elemSize);

struct RefObj {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
};

struct Elem16 {
    RefObj* obj;
    int tag;
    int pad8;
    int val;
};

struct hkArray16 {
    Elem16* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct ObjA62 {
    char pad0[0x18];
    hkArray16 m_arr;

    void Finish();
    void Init(RefObj** objs, int count, int* tags);
};

void ObjA62::Init(RefObj** objs, int count, int* tags) {
    int cap = m_arr.m_capacityAndFlags & 0x3fffffff;
    if (cap < count) {
        int newCap = cap * 2;
        if (count >= newCap) {
            newCap = count;
        }
        hkArrayBase_reserveExactly(&m_arr, newCap, 0x10);
    }
    m_arr.m_size = count;
    for (int i = 0; i < count; ++i) {
        RefObj* o = objs[i];
        if (o) {
            m_arr.m_data[i].obj = o;
            m_arr.m_data[i].tag = tags ? tags[i] : 0;
            if (o->m_memSizeAndFlags != 0) {
                o->m_referenceCount += 1;
            }
            m_arr.m_data[i].val = count;
        }
    }
    Finish();
}
