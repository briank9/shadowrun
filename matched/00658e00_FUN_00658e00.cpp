// STATUS: MATCH (m24 stored through the node pointer (a+0x20) keeps zero in a register)
// DOES: [Network] Sets up the empty list of the kinds of changes that the shared network data knows.
// NAME: Netlib::TransactionRegistry::TransactionRegistry
// Two 16-byte list nodes in-line after a pointer slot; head at +4, second node at +0x14; returns this.
struct Node16 { unsigned st; char pad_4[4]; Node16* p8; Node16* pc; };
struct Tree58 {
    void* m0;
    Node16 n1;
    Node16 n2;
    void* m24;
    Tree58* Init();
};

// FUNCTION: 00658e00
Tree58* Tree58::Init() {
    Node16* a = &n1;
    Node16* b = a + 1;
    a->p8 = b;
    a->st = 0x80000000;
    a->pc = 0;
    b->st = 0x80000000;
    b->p8 = 0;
    b->pc = a;
    *(void**)((char*)a + 0x20) = 0;
    m0 = 0;
    return this;
}
