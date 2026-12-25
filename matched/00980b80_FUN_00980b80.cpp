// STATUS: MATCH
// DOES: [Network] Packs a rotation into four 16-bit numbers and stores them in the object.
void __cdecl G_97dfa0(void* self, int v);
struct Obj { void FUN_00980b80(int v); };
// FUNCTION: 00980b80
void Obj::FUN_00980b80(int v) { G_97dfa0(this, v); }
