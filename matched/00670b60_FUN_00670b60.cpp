// STATUS: MATCH
// DOES: [Network] Takes an unused message piece out of a store of 30711 and marks it as used; returns null when none is left.
// thiscall: pop the last element of a bounded pointer stack (limit 0x77f7), mark it, return it (or 0).
struct Obj670 { char pad_0[0x2c]; unsigned char flag; };
struct Stack670 {
    unsigned count;
    Obj670* items[0x77f7];
    Obj670* Pop();
};

// FUNCTION: 00670b60
Obj670* Stack670::Pop() {
    Obj670* r = 0;
    unsigned n = count;
    if (n < 0x77f7) {
        r = items[n];
        items[n] = 0;
        count++;
        r->flag = 1;
    }
    return r;
}
