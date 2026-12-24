// STATUS: MATCH
// DOES: [Economy] Destructor of the buy screen data (goods, prices and texts): frees the lists and texts.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void __cdecl operator delete[](void* p) throw()
{
    Mem_FreeOrRelease(p, g_heap);
}

namespace sr {
struct Menu {
    virtual ~Menu();
    char pad04[0x40 - 4];
};
struct Entry {
    int data[3];
    ~Entry();
};
struct Item {
    int data[6];
    ~Item();
};
template<class T> struct Array {
    T* data;
    int count;
    ~Array() { if (data) delete[] data; }
};
struct Encoded {
    int value;
    ~Encoded();
};
struct BuyMenu : Menu {
    virtual ~BuyMenu();
    Array<Entry> entries40, entries48;
    Array<Item> items50;
    int delay;
    Array<int> indices;
    Encoded v64, v68, v6c, v70, v74, v78, v7c, v80, v84;
    Encoded v88, v8c, v90, v94, v98, v9c, va0, va4, va8;
    Encoded vac, vb0, vb4, vb8, vbc, vc0, vc4;
    float scale;
};

// FUNCTION: 007ffa70
BuyMenu::~BuyMenu()
{
}
}
