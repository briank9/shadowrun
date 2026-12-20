// FUNCTION: 0x00aa16d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

struct ShortArr {
    short* m_data;
    int m_size;
    int m_cap;
};

struct Finder {
    char pad0[0x8];
    Finder(void* obj, const char* cls);
    hkBool hasObject();
    ShortArr* getArray();
};

extern unsigned int g_tlsMem;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct HkMem {
    void deallocate(void* p, int bytes, int tag);
};
extern "C" void __cdecl Arr_Grow2(ShortArr* a, int size);
extern "C" void __cdecl MemCopy(void* dst, const void* src, int bytes);

extern const char g_cls1[];
extern const char g_cls2[];

void __cdecl InvertMapping(void* obj1, void* obj2) {
    Finder f1(obj1, g_cls1);
    Finder f2(obj2, g_cls2);
    if (!f1.hasObject() || !f2.hasObject()) {
        return;
    }
    ShortArr inv;
    inv.m_data = 0;
    inv.m_size = 0;
    inv.m_cap = 0x80000000;
    ShortArr* arr = f1.getArray();
    for (int i = 0; i < arr->m_size; ++i) {
        for (int j = 0; j < arr->m_size; ++j) {
            if (arr->m_data[j] == i) {
                if (inv.m_size == (inv.m_cap & 0x3fffffff)) {
                    Arr_Grow2(&inv, 2);
                }
                inv.m_data[inv.m_size++] = (short)j;
                break;
            }
        }
    }
    MemCopy(arr->m_data, inv.m_data, inv.m_size * 2);
    arr->m_size = inv.m_size;
    if ((inv.m_cap & 0x80000000) == 0) {
        HkMem* m = (HkMem*)TlsGetValue(g_tlsMem);
        m->deallocate(inv.m_data, (inv.m_cap & 0x3fffffff) * 2, 0x15);
    }
}
