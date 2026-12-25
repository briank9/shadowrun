// STATUS: MATCH
// DOES: [Core] Calls virtual function 45 of the object at offset 4 of the given record, with the values 0 and -33.
typedef void (__thiscall *VFn)(void* self, void* p, int a, int b);
struct Node { void** vt; };
struct Holder { int pad_0; Node* node; };

// FUNCTION: 004eaaf0
void __cdecl FUN_004eaaf0(Holder* h)
{
    Node* n = h->node;
    ((VFn)n->vt[45])(n, h, 0, -0x21);
}
