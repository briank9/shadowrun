// STATUS: MATCH
// DOES: [Magic] Returns the third resource of the vision tech for one of three kinds of marks.
// NAME: sr::Vision::Model::GetMarkResourceC
// Picks one of three tables (this+0x140/0x14c/0x158) and its key pair (this+0xf8/0x110/0x128) by index.
// Table_GetOrLoadEntry (0x7e0ef0) is a thiscall member (ecx stays this, so the pointer arg goes via lea eax).
struct Pair2 {
    int a;
    int b;
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
    Pair2() {}
};

struct Dispatch {
    char pad_0[0xf8];
    Pair2 p0;           // 0xf8
    char pad_f8[0x10];
    Pair2 p1;           // 0x110
    char pad_110[0x10];
    Pair2 p2;           // 0x128
    char pad_130[0x10];
    char t0[0xc];       // 0x140
    char t1[0xc];       // 0x14c
    char t2[0xc];       // 0x158
    int Table_GetOrLoadEntry(void* p, Pair2 s);
    int Slots_GetByIndex(int i);
};

// FUNCTION: 007e10d0
int Dispatch::Slots_GetByIndex(int i) {
    switch (i) {
    case 0: return Table_GetOrLoadEntry(t0, p0);
    case 1: return Table_GetOrLoadEntry(t1, p1);
    case 2: return Table_GetOrLoadEntry(t2, p2);
    }
    return 0;
}
