// STATUS: MATCH
// DOES: [Bots] Creates the list of what a bot likes to buy.
// NAME: sr::LoadOutPref::LoadOutPref
// Note: grouping p10/v18/p28/v30 into Blk1 and the declared ~PairD only place the single EH state-0 store
// after +0x2c and keep the state count at 3; the real layout (EH map: vectors at +0x18/+0x30/+0x48) is likely flat.
struct Base {
    int f4;
    unsigned f8;
    int fc;
    Base(unsigned v);
    virtual ~Base();
};
struct Pair { int a, b; Pair() : a(0), b(0) {} };
struct VecA { int al; void* first; void* last; void* end; VecA() : first(0), last(0), end(0) {} ~VecA(); };
struct VecB { int al; void* first; void* last; void* end; VecB() : first(0), last(0), end(0) {} ~VecB(); };
struct VecC { int al; void* first; void* last; void* end; VecC() : first(0), last(0), end(0) {} ~VecC(); };
struct Blk1 { Pair p; VecA v; Pair q; VecB w; };
struct PairD { int a, b; PairD() : a(0), b(0) {} ~PairD(); };
struct Handle { int v; Handle(int x); };

namespace sr {
struct LoadOutPref : Base {
    Blk1 b10;
    PairD p40;
    VecC v48;
    int pad58[2];
    Handle h60;
    int pad64;
    Pair p68;
    LoadOutPref(unsigned v);
};
}

// FUNCTION: 008a2560
sr::LoadOutPref::LoadOutPref(unsigned v) : Base(v), h60(0xff) {
    Handle t(0xfe);
    h60 = t;
}
