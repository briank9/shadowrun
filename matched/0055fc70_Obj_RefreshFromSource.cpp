// STATUS: MATCH
struct Src { char pad[0x1c]; int ver; };
struct Obj { char pad[0x1f4]; int ver; };
void __stdcall Entity_CheckVersionMismatch(int v);
// FUNCTION: 0055fc70
void __stdcall Obj_RefreshFromSource(Obj* p1, Src* p2) {
    Entity_CheckVersionMismatch(p2 ? p2->ver : p1->ver);
}
