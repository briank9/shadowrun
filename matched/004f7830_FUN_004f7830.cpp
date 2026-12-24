// STATUS: MATCH
// DOES: [Core] Sets the size of an array of bytes and fills it with one value.
// NAME: ByteArray_Fill_004f7830
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct CharBuf {
    char* data;
    int cap;
    void Assign(const char& v, int n);
};

// FUNCTION: 004f7830
void CharBuf::Assign(const char& v, int n) {
    if (n != cap) {
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            cap = n;
            data = new (g_allocDesc) char[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < cap; i++) data[i] = v;
}
