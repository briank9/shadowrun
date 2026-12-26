// STATUS: MATCH
// COMPILER: RTM
// FILLER: _ReadWriteBarrier() is a no-code knob: it keeps the cases of the switch apart.
// FLAGS: /O2 /Gy
// DOES: [Physics] Goes through all atoms in front of a constraint that change it and collects their marks and sizes.
// NAME: hkConstraintAtom_CollectModifierInfo
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Ctx { int pad0; int cost; };
struct Node { unsigned short op; char pad[0x12]; Node* next; };
// FUNCTION: 00ad36b0
unsigned Script_ScanOpcodeFlags(Node* n, Ctx* ctx) {
    unsigned r = 0;
    while (n->op >= 0x17) {
        _ReadWriteBarrier(); // FILLER: see the header
        unsigned f = 0; switch (n->op) { case 0x17: f = 2; break; case 0x18: ctx->cost += 0x50; break; case 0x19: f = 2; break; case 0x1a: ctx->cost += 0x50; break; } n = n->next; r |= f;
    }
    return r;
}
