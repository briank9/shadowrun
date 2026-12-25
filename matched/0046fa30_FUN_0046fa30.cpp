// STATUS: MATCH
// DOES: [Containers] Looks a key up in the sorted tree at offset 0xc and hands its value out; returns whether the key was found.
// FUNCTION: 0046fa30
struct Node { char pad_0[0x34]; unsigned value; };
struct Sub { int pad_0; Node* end; Node** Find(unsigned* pk, unsigned k); };
struct Owner { char pad_0[0xc]; Sub sub; bool Test(unsigned k, unsigned* out); };
bool Owner::Test(unsigned k, unsigned* out) {
    Sub* s = &sub;
    Node* n = *s->Find(&k, k);
    if (n != s->end) { *out = n->value; return true; }
    return false;
}
