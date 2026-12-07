// STATUS: MATCH
struct Bits {
    void __thiscall SignExtendFromWidth(int* p, int width);
};

struct PlayerUpdate {
    char pad_0[0x278];
    int field_278;
    int field_27c;
    void __thiscall vf08(Bits* b, int unused);
};

// FUNCTION: 00984a90
void __thiscall PlayerUpdate::vf08(Bits* b, int unused)
{
    b->SignExtendFromWidth(&field_278, 0x18);
    b->SignExtendFromWidth(&field_27c, 0x18);
}
