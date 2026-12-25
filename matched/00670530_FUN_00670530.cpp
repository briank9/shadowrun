// STATUS: MATCH
// DOES: [Network] Writes the four bytes of an internet address as text like 127.0.0.1 and returns the object.
extern char g_f39bd8[];
void __cdecl FUN_006704e0(void* self, void* tbl, unsigned char a0, unsigned char a1, unsigned char a2, unsigned char a3);
struct Obj { int pad_0; Obj* FUN_00670530(const unsigned char* c); };

// FUNCTION: 00670530
Obj* Obj::FUN_00670530(const unsigned char* c)
{
    FUN_006704e0(this, g_f39bd8, c[0], c[1], c[2], c[3]);
    return this;
}
