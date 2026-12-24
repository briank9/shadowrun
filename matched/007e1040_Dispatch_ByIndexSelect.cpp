// STATUS: MATCH
// DOES: [Magic] Returns the second resource of the vision tech for one of three kinds of marks.
// NAME: sr::Vision::Model::GetMarkResourceB
// Picks one of three tables (this+0x13c/0x148/0x154) and its key pair (this+0xf0/0x108/0x120) by index.
// Table_GetOrLoadEntry (0x7e0ef0) is a thiscall member (ecx stays this, so the pointer arg goes via lea eax).
struct Pair2 {
    int a;
    int b;
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
    Pair2() {}
};

struct Dispatch {
    char pad_0[0xf0];
    Pair2 p0;           // 0xf0
    char pad_f8[0x10];
    Pair2 p1;           // 0x108
    char pad_110[0x10];
    Pair2 p2;           // 0x120
    char pad_128[0x14];
    char t0[0xc];       // 0x13c
    char t1[0xc];       // 0x148
    char t2[0xc];       // 0x154
    int Table_GetOrLoadEntry(void* p, Pair2 s);
    int Dispatch_ByIndexSelect(int i);
};

// FUNCTION: 007e1040
int Dispatch::Dispatch_ByIndexSelect(int i) {
    switch (i) {
    case 0: return Table_GetOrLoadEntry(t0, p0);
    case 1: return Table_GetOrLoadEntry(t1, p1);
    case 2: return Table_GetOrLoadEntry(t2, p2);
    }
    return 0;
}
