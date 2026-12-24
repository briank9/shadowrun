// STATUS: MATCH
// DOES: [Magic] Returns the first resource of the vision tech for one of three kinds of marks.
// NAME: sr::Vision::Model::GetMarkResourceA
struct Pair2 {
    int a;
    int b;
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
    Pair2() {}
};
struct Slot { int v[3]; };


struct Disp {
    char pad_0[0xe8];
    Pair2 pe8;
    char pad_f0[0x100 - 0xf0];
    Pair2 p100;
    char pad_108[0x118 - 0x108];
    Pair2 p118;
    char pad_120[0x138 - 0x120];
    Slot s138;
    Slot s144;
    Slot s150;
    int Table_GetOrLoadEntry(Slot* p, Pair2 s);  // 0x7e0ef0, thiscall on the same object
    int Dispatch_ByIndexThreeSlots(int i);
};

// FUNCTION: 007e0fb0
int Disp::Dispatch_ByIndexThreeSlots(int i) {
    switch (i) {
    case 2: return Table_GetOrLoadEntry(&s150, p118);
    case 1: return Table_GetOrLoadEntry(&s144, p100);
    case 0: return Table_GetOrLoadEntry(&s138, pe8);
    }
    return 0;
}
