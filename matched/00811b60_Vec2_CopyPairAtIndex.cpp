// STATUS: 59.4% original loads [0x2a8] into esi before [0x2ac] and keeps a in esi; ours loads the pair in the other order
struct Pair8 { int a; int b; };
struct Vec2Table {
    char pad_00[0x2a8];
    void CopyPairAtIndex(int* out, int idx);
};

// FUNCTION: 00811b60
void Vec2Table::CopyPairAtIndex(int* out, int idx) {
    Pair8 v = ((Pair8*)((char*)this + 0x2a8))[idx];
    *(Pair8*)out = v;
}
