// STATUS: MATCH
// DOES: [Rendering] Destroys a table of additional shader parameters.
// NAME: Elemental::ConstantTable::~ConstantTable
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Node { Node* left; Node* parent; Node* right; };
struct Iter {
    Node* n;
    Iter(Node* p) : n(p) {}
};

// std::map<...> whose _Tree::erase(first,last) stayed out of line (0x57cd90)
struct Alloc {
    void deallocate(Node* p, unsigned) { Mem_FreeOrRelease(p, g_heap); }
};
struct Map {
    Alloc alloc;
    char pad_1[3];
    Node* head;
    unsigned size;
    Iter erase(Iter first, Iter last);
    ~Map() {
        erase(Iter(head->left), Iter(head));
        alloc.deallocate(head, 1);
        head = 0;
        size = 0;
    }
};

struct StrBuf {
    char* s;
    ~StrBuf();            // 0x40114f
};

struct StrArray {
    StrBuf* data;
    ~StrArray() { if (data) delete[] data; }
};

namespace Elemental {
struct Base {
    int pad_4[15];
    virtual ~Base();      // 0x49bbb0
};

struct ConstantTable : Base {
    Map* map40;           // +0x40
    int pad_44[2];
    StrArray strings;     // +0x4c
    int pad_50;
    Map* map54;           // +0x54
    virtual ~ConstantTable();
};

// FUNCTION: 0057d960
ConstantTable::~ConstantTable()
{
    delete map40;
    map40 = 0;
    delete map54;
    map54 = 0;
}
}
