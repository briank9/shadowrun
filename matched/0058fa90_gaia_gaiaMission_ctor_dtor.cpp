// STATUS: MATCH
// DOES: [Map] Creates an empty mission.
// NAME: gaia::gaiaMission::gaiaMission
// gaia::gaiaMission constructor. Members read from the EH unwind map (FuncInfo 0x01060568, 7 states):
// base Adept::Mission, vector +0x70, two lists +0x90/+0xa0, vectors +0xb0/+0xc0, 8 x 16-byte buffers +0xd0.
int* Record12_CopyForward(int* src, int* end, int* dst) throw();   // 0x0058dde0
struct Node;
struct NodeList {
    int alloc;
    Node* head;
    unsigned size;
    Node* Buynode();                                  // 0x0046c750
    NodeList() : head(Buynode()), size(0) {}
};
struct ListX {
    NodeList l;
    int f0c;
    ListX() { f0c = -1; }
    ~ListX();                                         // 0x0058bdc0
};
struct VecA {
    int alloc;
    int* first;
    int* last;
    int* end;
    VecA() : first(0), last(0), end(0) {}
    ~VecA();                                          // 0x0058e7f0
    void erase(int* f, int* l) { if (f != l) last = Record12_CopyForward(l, last, f); }
    void clear() { erase(first, last); }
};
struct VecB {
    int alloc;
    void* first;
    void* last;
    void* end;
    VecB() : first(0), last(0), end(0) {}
    ~VecB();                                          // 0x0058e830
};
struct Buf {
    int alloc;
    void* first;
    void* last;
    void* end;
    Buf();                                            // 0x0058e7d0
    ~Buf();                                           // 0x0058ed60
};
struct VecC {
    int alloc;
    void* first;
    void* last;
    void* end;
    VecC() : first(0), last(0), end(0) {}
};
namespace Adept {
struct Mission {
    virtual ~Mission();
    char pad_4[0x6c];
    Mission(unsigned v);                              // 0x0051c800
};
}
namespace gaia {
struct gaiaMission : Adept::Mission {
    VecA v70;           // +0x70
    int f80;            // +0x80
    int f84;            // +0x84
    int f88;            // +0x88
    bool f8c;           // +0x8c
    ListX l90;          // +0x90
    ListX la0;          // +0xa0
    VecB vb0;           // +0xb0
    VecB vc0;           // +0xc0
    Buf bufs[8];        // +0xd0
    int f150;           // +0x150
    VecC v154;          // +0x154
    VecC v164;          // +0x164
    bool f174;          // +0x174
    gaiaMission(unsigned v);
    virtual ~gaiaMission();
};
// FUNCTION: 0058fa90
gaiaMission::gaiaMission(unsigned v) : Adept::Mission(v), f174(false) {
    v70.clear();
    f84 = 2;
    f88 = 2;
    f80 = 0;
    f8c = false;
    f150 = 0;
}
}
