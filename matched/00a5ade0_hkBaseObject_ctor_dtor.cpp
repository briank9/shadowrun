// STATUS: 7.7% 4-array destructor, member ordering/flag test differs
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls_mem;
struct ThreadMem {
    void __thiscall freeBlock(void* p, int size, int tag);
};
template <typename T>
struct hkArray {
    T* data;
    int size;
    int capAndFlags;
    ~hkArray() {
        if (capAndFlags >= 0) {
            int cap = capAndFlags & 0x3fffffff;
            ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem);
            tm->freeBlock(data, cap * sizeof(T), 0x15);
        }
    }
};
struct Base {
    virtual ~Base();
    int ref;
};
struct SubStorage : Base {
    hkArray<int> a0;
    hkArray<char> a1;
    hkArray<int> a2;
    hkArray<short> a3;
    ~SubStorage();
};
// FUNCTION: 00a5ade0
SubStorage::~SubStorage() {
}
