// STATUS: MATCH
// DOES: [Player] Returns which of the three values at offsets 0x340, 0x350 and 0x360 equals the given one, as 0, 1 or 2; 3 when none does.
struct SlotObj {
    char pad_0[0x340];
    int f340;
    char pad_344[0xc];
    int f350;
    char pad_354[0xc];
    int f360;
    int Slot_IndexOfMatch(int v);
};

// FUNCTION: 0077be40
int SlotObj::Slot_IndexOfMatch(int v) {
    if (f340 == v) {
        return 0;
    }
    if (f350 == v) {
        return 1;
    }
    return (f360 != v) + 2;
}
