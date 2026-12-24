// STATUS: MATCH
// DOES: [Core] Changes the size of a list of network ids (80 bytes each).
// NAME: UserIdArray_Resize_00692bc0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pre { int p0; char flag; char pad[0x43]; };
struct Y { int a, b; };
struct Elem : Pre, Y {
    Elem();                                    // 0x401078
};
inline void CopyElem(Elem* d, Elem* s) { Y* ys = s; d->Y::operator=(*ys); d->flag = 0; }

struct Array {
    Elem* data;
    int capacity;
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Elem* nd = new (g_allocDesc) Elem[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; CopyElem(&nd[c], &data[c]); }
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
// FUNCTION: 00692bc0
void anchor(Array* a, int i) { a->Grow(i); }
