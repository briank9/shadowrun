// STATUS: MATCH
// DOES: [Network] Returns the 64-bit number of the entry in the middle of a sorted list with 16-byte entries.
// thiscall: count >> 1 indexes 16-byte slots at +8; two out-pointers receive the slot's two fields.
struct Slot16 { int pad_0[2]; unsigned x; unsigned y; };
struct SlotPool {
    unsigned n;
    char pad_4[4];
    Slot16 slots[1];
    void Get(unsigned* a, unsigned* b);
};

// FUNCTION: 0065ee00
void SlotPool::Get(unsigned* a, unsigned* b) {
    Slot16* e = &slots[n >> 1];
    *a = e->x;
    *b = e->y;
}
