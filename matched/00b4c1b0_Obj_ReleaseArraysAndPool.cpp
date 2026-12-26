// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Destroys a list of working records of file sections.
// NAME: hkPackfileSectionArray_dtor_00b4c1b0
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct Arena {
    void Free(void*, int bytes, int tag);
};
struct Item {
    char data[0x34];
    ~Item();
};
struct Array {
    Item* data;
    int count, capacityAndFlags;
    ~Array();
};

// FUNCTION: 00b4c1b0
Array::~Array() {
    int n = count;
    for (int i = 0; i < n; ++i)
        data[i].~Item();
    if (!(capacityAndFlags & 0x80000000)) {
        int capacity = capacityAndFlags & 0x3fffffff;
        Arena* arena = static_cast<Arena*>(TlsGetValue(g_tlsIndex));
        arena->Free(data, capacity * sizeof(Item), 0x15);
    }
}
