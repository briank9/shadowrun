// STATUS: PARTIAL 12.5% (Best 12.5%; operator new[] resize + backwards copy loop)
// FUNCTION: 0x00556700
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct Elem {
    unsigned short a;
    unsigned short b;
    unsigned short c;
    unsigned short d;
};

extern void* g_allocTag;
extern void* g_freeTag;
extern "C" void* __cdecl game_new(unsigned int size, void* tag);
extern "C" void __cdecl game_delete(void* p, void* tag);

inline void* __cdecl operator new[](unsigned int size) {
    return game_new(size, &g_allocTag);
}

inline void __cdecl operator delete[](void* p) {
    game_delete(p, g_freeTag);
}

struct Array {
    Elem* data; // +0x0
    int count;  // +0x4
    void resize(int n);
};

void Array::resize(int n) {
    if (n == count) {
        return;
    }
    if (n > 0) {
        Elem* p = new Elem[n];
        if (data != 0) {
            int copyCount = (n < count) ? n : count;
            for (int i = copyCount - 1; i >= 0; --i) {
                p[i] = data[i];
            }
            delete[] data;
        }
        data = p;
        count = n;
    } else {
        delete[] data;
        data = 0;
        count = n;
    }
}
