// STATUS: MATCH
// DOES: [Physics] Returns the body that the chosen hit belongs to; goes from the collision part to the start of the body.
// thiscall(idx): element idx of 96-byte slots at this+0x60; returns p + (signed char)p[0x10] where p is the slot's pointer at +0x50.
struct Rec60 { char pad_0[0x10]; signed char off; };
struct Slot60 {
    char pad_0[0x50];
    Rec60* p;
    char pad_54[0xc];
};
struct Owner60 {
    char pad_0[0x60];
    Slot60* tbl;
    char* Get(int idx);
};

// FUNCTION: 0060c170
char* Owner60::Get(int idx) {
    Rec60* r = tbl[idx].p;
    return (char*)r + r->off;
}
