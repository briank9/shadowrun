// STATUS: MATCH
// DOES: [Map] Collects all sectors that a turned box touches.
// NAME: Adept::SectorMap::CollectSectorsInBox
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern const float g_eps;                             // 0x00f1b174

template<class T> struct Array {
    T* data;
    int capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

typedef Vec<unsigned short> WVec;
void WVec_Finish(WVec* v);                            // 0x004d0d20

struct Geo {
    char pad_0[0x40];
    int a40[2];        // +0x40
    int a48;           // +0x48
};

struct __declspec(align(16)) Walker {
    int d[0x50 / 4];
    void Class_CopyStateFromParam(int p, int* a, int* b, float eps);   // 0x004cee30
    void Mesh_TraverseEdgeCandidates(WVec* v, int n);                  // 0x004fa4d0
};

struct Owner {
    char pad_0[0x170];
    Geo* geo;          // +0x170
    void WStr_ResizeAndAssign(WVec* v, int p);
};

// FUNCTION: 004d0eb0
void Owner::WStr_ResizeAndAssign(WVec* v, int p)
{
    v->SetCount(0);
    Walker w;
    w.Class_CopyStateFromParam(p, geo->a40, &geo->a48, g_eps);
    w.Mesh_TraverseEdgeCandidates(v, geo->a48);
    WVec_Finish(v);
}
