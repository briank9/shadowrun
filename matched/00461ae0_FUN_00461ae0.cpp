// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 4-byte entries back by the given number of entries and returns it.
// thiscall returning this: this->v += -4*a with neg/add/add/add [eax]; ret 4.
struct Ctr {
    int v;                                             // +0x00
    Ctr* AddNeg4(int a);
};
// FUNCTION: 00461ae0
Ctr* Ctr::AddNeg4(int a) { v -= a * 4; return this; }
