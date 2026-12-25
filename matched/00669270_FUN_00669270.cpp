// STATUS: MATCH
// DOES: [Network] Takes an unused message piece out of a store of 37999 and marks it as used; returns null when none is left.
// thiscall: pop the last element of a bounded pointer stack (limit 0x946f), mark it, return it (or 0).
struct Obj669 { char pad_0[0x2c]; unsigned char flag; };
struct Stack669 {
    unsigned count;
    Obj669* items[0x946f];
    Obj669* Pop();
};

// FUNCTION: 00669270
Obj669* Stack669::Pop() {
    Obj669* r = 0;
    unsigned n = count;
    if (n < 0x946f) {
        r = items[n];
        items[n] = 0;
        count++;
        r->flag = 1;
    }
    return r;
}
