// STATUS: MATCH
// DOES: [Debug] Starts recording the movement of a character, with room for 500 steps.
// NAME: sr::Biped::StartRecording
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    int d[7];
    Rec();
    Rec& operator=(const Rec& o);
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Net {
    char pad[0xd90];
    Array<Rec> recs;      // d90
    float a;              // d98
    int pad2[3];
    float b;              // da8
    int count;            // dac
    bool flag;            // db0
    void StoreStateRecord(const float& v);
};

// FUNCTION: 007b50d0
void Net::StoreStateRecord(const float& v)
{
    count = 0;
    recs.Resize(0);
    recs.Resize(500);
    a = v;
    b = v;
    flag = true;
}
