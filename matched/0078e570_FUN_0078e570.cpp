// STATUS: MATCH (batch unlisted_*: stdcall lookup(0x11), returns byte at +0xc or 0)
struct Obj { char pad_0[0xc]; unsigned char c; };
Obj* __stdcall Find_78e260(int id);

// FUNCTION: 0078e570
unsigned char __cdecl FUN_0078e570() { Obj* p = Find_78e260(0x11); if (p) return p->c; return 0; }
