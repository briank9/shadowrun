// STATUS: MATCH
// DOES: [Menus] Resizes an array of lobby player rows and keeps the old contents.
// NAME: LobbyPlayerArray_Resize
// FUNCTION: 0x00714960
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec68 {
    int a[26];
    Rec68();
    ~Rec68();
    Rec68& operator=(const Rec68&);
};
struct Array_00714960 {
    Rec68* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Rec68* nd = new (g_allocDesc) Rec68[n];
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
    void Grow(int i);
};
void Array_00714960::Grow(int i) { if (i >= capacity) Resize(i + 1); }
