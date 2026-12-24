// STATUS: MATCH
// DOES: [Core] Changes the size of a list of network ids (80 bytes each).
// NAME: UserIdArray_Resize_00692ad0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct RecA { int a0; bool flag; char pad[0x48 - 5]; };
struct RecB { int lo; int hi; };
struct Rec50 : RecA, RecB {
    Rec50();                                          // 0x00401078
    Rec50& operator=(const Rec50& o) {
        const RecB* b = &o;
        RecB::operator=(*b);
        flag = false;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

// FUNCTION: 00692ad0 ?Resize@?$Array@URec50@@@@QAEXH@Z
template struct Array<Rec50>;


