// STATUS: MATCH
// DOES: [Rendering] Returns the drawing mode of a material for the number of the given command (offset 0x1c), or for the one of the snapshot (offset 0x1f4) without a command.
struct Src { char pad[0x1c]; int ver; };
struct Obj { char pad[0x1f4]; int ver; };
void __stdcall Entity_CheckVersionMismatch(int v);
// FUNCTION: 0055fc70
void __stdcall Obj_RefreshFromSource(Obj* p1, Src* p2) {
    Entity_CheckVersionMismatch(p2 ? p2->ver : p1->ver);
}
