// STATUS: MATCH (from scratch: thiscall Set(Src*, byte): if/else stores of f_b0 and the byte field)
// DOES: [Animation] Stores a reference to an object at offset 0xb0, or none, and a flag at offset 0xac.
struct Src { char pad_0[4]; int f4; };
struct Obj {
    char pad_0[0xac];
    unsigned char f_ac;
    char pad_ad[3];
    int f_b0;
    void Set(const Src* p, unsigned char v);
};

// FUNCTION: 008c15c0
void Obj::Set(const Src* p, unsigned char v) {
    if (p) { f_b0 = p->f4; f_ac = v; }
    else { f_b0 = 0; f_ac = v; }
}
