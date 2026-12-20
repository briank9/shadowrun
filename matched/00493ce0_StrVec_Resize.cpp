// TARGET: 0x00493ce0
// FUNCTION: 0x00493ce0
// FLAGS: /O2 /Gy /EHsc
// NAME: StrVec_Resize

struct StrBuf {
    void* p;
    StrBuf() : p(0) {}
    ~StrBuf();
};

void* operator new[](unsigned int bytes, void* tag);
void Mem_FreeOrRelease(void* p, void* tag);
extern void* g_tagFree;
extern void* g_tagAlloc;

struct StrVec {
    int size;     // 0x00
    int maxUsed;  // 0x04
    int pad08;    // 0x08
    int cap;      // 0x0c
    StrBuf* data; // 0x10
    int allocCap; // 0x14

    void Resize(int newSize);
};

void StrVec::Resize(int newSize) {
    if (maxUsed < newSize) {
        maxUsed = newSize;
    }
    if (newSize <= cap) {
        size = newSize;
        return;
    }
    int need = maxUsed;
    int oldSize = size;
    if (need != allocCap) {
        if (need < 1) {
            if (data) {
                delete[] data;
            }
            data = 0;
        } else {
            StrBuf* np = new (g_tagAlloc) StrBuf[need];
            if (data) {
                int ncopy = (allocCap <= oldSize) ? allocCap : oldSize;
                for (int i = 0; i < ncopy; ++i) {
                    np[i].p = data[i].p;
                }
                delete[] data;
            }
            data = np;
        }
        allocCap = need;
    }
    cap = need;
    size = newSize;
}
