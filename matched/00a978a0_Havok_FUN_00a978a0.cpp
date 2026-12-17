// STATUS: 47.7% X(node,c) is a cdecl call with node in ecx and c left on the stack (not a thiscall); the rest of the loop matches
// Havok: loop while node: t = X(node, c) (register ecx arg); if (!Y(t, c)) break; node = node->Next(); *out = node != 0.
struct Ctx78 { int pad; };
struct Thing78 { int pad; };
struct Node78 {
    Thing78* GetX(Ctx78* c);
    Node78* Next();
};
bool Y78(Thing78* t, Ctx78* c);

// FUNCTION: 00a978a0
bool __cdecl Havok_FUN_00a978a0(bool* out, Node78* node, Ctx78* c) {
    while (node) {
        Thing78* t = node->GetX(c);
        if (!Y78(t, c)) break;
        node = node->Next();
    }
    *out = node != 0;
    return *out;
}
