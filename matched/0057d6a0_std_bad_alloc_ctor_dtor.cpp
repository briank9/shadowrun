// STATUS: MATCH (volatile param a turns off stack packing: each bad_alloc temp gets its own slot)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates an empty table for additional shader parameters.
// NAME: Elemental::ConstantTable::ConstantTable
// Elemental::ConstantTable::ConstantTable(arg): base ctor 0x49bb60, Vec member +0x44 (StrArray at +0x4c, EH state 1),
// two `new Map` (0x14 bytes: tree head + 3 ints) at +0x40/+0x54. Dtor = 0x57d960.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_mapHeap;   // 0x01279910

struct Base {
    char pad_4[0x3c];
    Base(int a);
    virtual ~Base();
};
struct StrBuf { char* s; ~StrBuf(); };
struct StrArray {
    StrBuf* data;
    int cap;
    StrArray() : data(0), cap(0) {}
    ~StrArray();
};
struct StrVec {
    int count;
    int reserved;
    StrArray arr;
    StrVec() : count(0), reserved(0) {}
};
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
    char pad_0c[9];
    char f15;
};
template<int K> struct Map {
    char pad_0[4];
    Node* head;     // +0x04
    int f8;
    int f0c;
    int f10;
    Node* AllocNode();
    Map() {
        head = AllocNode();
        head->f15 = 1;
        head->f4 = head;
        head->f0 = head;
        head->f8 = head;
        f8 = 0;
        f0c = 0;
        f10 = 0;
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_mapHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
namespace Elemental {
struct ConstantTable : Base {
    Map<0>* map40;
    StrVec strings;
    Map<1>* map54;
    ConstantTable(int a);
    virtual ~ConstantTable();
};

// FUNCTION: 0057d6a0
ConstantTable::ConstantTable(volatile int a) : Base(a)
{
    map40 = new Map<0>;
    map54 = new Map<1>;
}
}
