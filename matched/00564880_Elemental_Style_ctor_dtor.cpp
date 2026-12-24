// STATUS: MATCH
// DOES: [Rendering] Creates an empty style.
// NAME: Elemental::Style::Style
// Elemental::Style::Style(arg): thiscall, ret 4. Base ctor 0x49bb60(arg) (EH state 0, base dtor 0x49bbb0), TableRef member
// at +0x40 (EH state 1, dtor thunk 0x562a40), ints +0x48/+0x4c, and a sentinel tree at +0x50 (ctor = 0x564810 inlined, no dtor).
struct Base {
    char pad_4[0x3c];
    Base(int a);
    virtual ~Base();
};
struct TableRef {
    void* p;
    TableRef() : p(0) {}
    ~TableRef();
};
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
    char pad_0c[9];
    char f15;
};
struct Tree {
    char pad_0[4];
    Node* head;     // +0x04
    int f8;
    int f0c;
    int f10;
    Node* AllocNode();
    Tree() {
        head = AllocNode();
        head->f15 = 1;
        head->f4 = head;
        head->f0 = head;
        head->f8 = head;
        f8 = 0;
        f0c = 0;
        f10 = 0;
    }
};
namespace Elemental {
struct Style : Base {
    TableRef ref_40;
    int pad_44;
    int i_48;
    int i_4c;
    Tree tree_50;
    Style(int a);
    virtual ~Style();
};
}

// FUNCTION: 00564880
Elemental::Style::Style(int a) : Base(a), i_48(0), i_4c(0)
{
}
