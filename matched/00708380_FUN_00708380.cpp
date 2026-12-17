// STATUS: 22.7% rough Vec<Record64> ensure (element copy loop and realloc order differ)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x1279914
extern void* g_heap;                                  // 0x11e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Record {
    int data[16];
    Record& operator=(const Record& other);  // 0x5406c0
};
struct RecVec {
    Record* data;
    int size;
    void Ensure(int i);
};
// FUNCTION: 00708380
void RecVec::Ensure(int i) {
    if (i < size) return;
    int n = i + 1;
    if (n == size) return;
    if (n > 0) {
        Record* nd = new (g_allocDesc) Record[n];
        if (data) {
            int k = size < n ? size : n;
            while (k > 0) {
                --k;
                nd[k] = data[k];
            }
            delete[] data;
        }
        data = nd;
    }
    size = n;
}
