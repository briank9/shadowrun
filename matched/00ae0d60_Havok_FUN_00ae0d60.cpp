// STATUS: MATCH
// DOES: [Physics] Adds a constraint and sets marks for it.
// NAME: hkPhysicsCommandMachine_AddConstraint_00ae0d60
struct Node { char pad[0x12]; unsigned char flags; };
struct Obj { char pad[0x28]; Node* node; };
void hk_00acce90(void* a, Obj* b);
// FUNCTION: 00ae0d60 ?SetFlags@@YAXPAXPAUObj@@E@Z
static __declspec(noinline) void SetFlags(void* a, Obj* b, unsigned char f)
{
    hk_00acce90(a, b);
    b->node->flags |= f;
}
void Use(void* a, Obj* b, void* c, Obj* d, unsigned char f) { SetFlags(a, b, f); SetFlags(c, d, 4); SetFlags(a, d, f); }
