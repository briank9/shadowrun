// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Files] Prepares the head of every section with its name.
// NAME: hkBinaryPackfileWriter_InitSectionHeaders
// FUNCTION: 00b4a050 ?hk_00b4a050@Owner@@QAEXPAUContainer@@@Z
extern "C" void __cdecl Buffer_ReallocWithCopy(void* arr, int cap, int elemSize);
extern "C" void __cdecl hkMemset(void* dst, int val, int size);
extern "C" void __cdecl hk_00a4dfe0(void* dst, void* src, int flag);

struct hkArray {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct Container {
    int pad;
    hkArray m_arr;
};

struct Owner {
    unsigned char pad[0x5c];
    void** m_items;
    int m_count;
    void hk_00b4a050(Container* c);
};

void Owner::hk_00b4a050(Container* c) {
    hkArray& arr = c->m_arr;
    int n = m_count;
    int cap = arr.m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int newCap = cap * 2;
        if (n >= newCap) newCap = n;
        Buffer_ReallocWithCopy(&arr, newCap, 0x30);
    }
    arr.m_size = n;
    hkMemset(arr.m_data, -1, n * 0x30);
    for (int i = 0; i < m_count; ++i) {
        hk_00a4dfe0(arr.m_data + i * 0x30, m_items[i], 0x13);
    }
}
