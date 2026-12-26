// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the size of a figure and marks shape, fill and stroke as changed.
// NAME: XuiFigure_SetSizeInternal
// The flags dword at +0x98 belongs to a member SUB-OBJECT at +0x14 (its own methods use [ecx+0x84]: 00b74211 is
// the out-of-line Mark, 00b882c3 reads bits 2..7). Marking it through the sub-object's inline method gives the
// inlinee its own `this` (= this+0x14), which cl does not prove equal/disjoint to the outer members: the two ORs are
// neither merged, nor hoisted over the float stores, nor address-CSE'd into `lea eax,[ecx+0x98]`.
struct Sub {
    char pad_0[0x84];
    unsigned flags;
    inline void Mark();          // 00b74211
};
struct Obj {
    char pad_0[0x14];
    Sub sub;
    char pad_9c[0xb4 - 0x9c];
    float fb4;
    float fb8;
    char pad_bc[0xc8 - 0xbc];
    unsigned fc8;

    void SetPairAndDirtyFlags(float a, float b);
    inline void Dirty();         // 00b882d3
};
inline void Sub::Mark() { flags |= 2; }
inline void Obj::Dirty() { fc8 |= 1; }

// FUNCTION: 00b8a250
void Obj::SetPairAndDirtyFlags(float a, float b) {
    fb4 = a;
    fb8 = b;
    sub.Mark();
    Dirty();
    sub.Mark();
}
