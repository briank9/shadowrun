// STATUS: MATCH
// DOES: [Network] Changes the number of server records in an array.
// NAME: ServerRecordArray_Resize
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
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
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n);
};
template<class T> void Vec<T>::SetCount(int n) { Reserve(n, count); count = n; }
struct KeyPair457720 { int a[82]; KeyPair457720(); ~KeyPair457720(); KeyPair457720& operator=(const KeyPair457720&); };
template struct Vec<KeyPair457720>;
// FUNCTION: 00459c90 ?SetCount@?$Vec@UKeyPair457720@@@@QAEXH@Z
