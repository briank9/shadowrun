// TARGET: 0x00b47f10
// FUNCTION: 0x00b47f10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// NAME: Havok::hk_00b47f10

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long g_tlsMem;

struct IStream {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual int read(void* dst, int n) = 0; // 0x0c
};

struct Section {
    unsigned char pad00[0x18];
    int fixupStart; // 0x18
    int fixupEnd;   // 0x1c
    int pad20[3];
    int size;       // 0x2c
};

struct PtrArray {
    void** data;
    int size;
    int cap;
};

struct AllocHolder {
    unsigned char pad00[0x18];
    PtrArray allocs; // 0x18
};

struct StatsHolder {
    unsigned char pad00[0x20];
    int count; // 0x20
};

extern "C" {
    void* Pool_AllocTaggedBlock(void* tls, int size, int tag);
    void Buffer_GrowDoubleCopy(PtrArray* a, int elemSize);
    void hk_00b4fd70(void* p, void* out);
    void hk_00b4fe20(void* p, void* out);
}

struct Loader {
    int pad00[5];
    AllocHolder* allocs; // 0x14 (+5)
    StatsHolder* stats;  // 0x18 (+6)
    Section* sections;   // 0x1c (+7)
    void** loaded;       // 0x20 (+8)

    int loadSection(IStream* s, int secIdx, unsigned char* buf);
};

int Loader::loadSection(IStream* s, int secIdx, unsigned char* buf) {
    Section* sec = &sections[secIdx];
    int sz = sec->size;
    if (!buf) {
        buf = (unsigned char*)Pool_AllocTaggedBlock(TlsGetValue(g_tlsMem), sz, 5);
        PtrArray* arr = &allocs->allocs;
        if (arr->size == (arr->cap & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(arr, 4);
        }
        arr->data[arr->size++] = buf;
    }
    if (s->read(buf, sz) != sz) {
        return 1;
    }
    int nPairs = (sec->fixupEnd - sec->fixupStart) >> 2;
    int* fixups = (int*)(buf + sec->fixupStart);
    for (int i = 0; i < nPairs; i += 2) {
        int src = fixups[i];
        if (src != -1) {
            *(int*)(buf + src) = fixups[i + 1] + (int)buf;
        }
    }
    char tmp[16];
    hk_00b4fd70(buf, tmp);
    hk_00b4fe20(buf, tmp);
    loaded[secIdx] = buf;
    (void)stats->count;
    return 0;
}
