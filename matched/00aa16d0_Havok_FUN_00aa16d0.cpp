// STATUS: MATCH
// FUNCTION: 00aa16d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Reflection] For loading older Havok files, class hkAnimationBinding: turns a table of numbers around (from bone to track into track to bone).
// NAME: hkVersion_AnimationBinding_Invert_00aa16d0
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    void __cdecl hkArrayUtil_reserveMore(void* arr, int elemSize); // 0xa4dc60
    void __cdecl hkMemCpy(void* dst, const void* src, int bytes); // 0xa4e0f0
}
extern unsigned long g_hkTlsIndex; // 0x195b754
struct hkThreadMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
};
struct HkArr {
    short* data;
    int size;
    int cap;
    HkArr() : data(0), size(0), cap(0x80000000) {}
    ~HkArr() {
        if ((cap & 0x80000000) == 0) {
            int n = cap & 0x3fffffff;
            hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkTlsIndex);
            tm->deallocateChunk(data, n * 2, 0x15);
        }
    }
    void pushBack(short v) {
        if (size == (cap & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, 2);
        }
        data[size++] = v;
    }
    void copyFrom(const HkArr& o) {
        hkMemCpy(data, o.data, o.size * 2);
        size = o.size;
    }
};
struct Map {
    void* p0;
    int p1;
    void Init(void* src, const void* klass);
    const char* HasKey(char* out) const;
    HkArr* GetArray() const;
};
extern const char g_k1[];
extern const char g_k2[];

void __cdecl InvertIndexMap(void* a, void* b) {
    Map m1, m2;
    m1.Init(a, g_k1);
    m2.Init(b, g_k2);
    char flag;
    if (*m1.HasKey(&flag) && *m2.HasKey(&flag)) {
        HkArr tmp;
        HkArr* arr = m1.GetArray();
        for (int i = 0; i < arr->size; ++i) {
            for (int j = 0; j < arr->size; ++j) {
                if (arr->data[j] == i) {
                    tmp.pushBack((short)j);
                    break;
                }
            }
        }
        arr->copyFrom(tmp);
    }
}
