// STATUS: PARTIAL 95.3%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 0x00a978a0
struct hkBool { bool v; };
struct Node_a978a0 {
    void* GetClass();
    Node_a978a0* GetParent();
};
extern "C" int __cdecl IsDerivedFrom(void* a, void* b);
void __cdecl Havok_FUN_00a978a0(hkBool* out, Node_a978a0* n, void* cls) {
    while (n && IsDerivedFrom(n->GetClass(), cls)) {
        n = n->GetParent();
    }
    out->v = (n != 0);
}
