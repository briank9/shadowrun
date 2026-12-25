// STATUS: MATCH
// DOES: [Menus] Stores a colour as the value of a menu property.
struct S;
void __stdcall Pool_Destroy(S* self, int v);
struct S {
    void FUN_004310d0(int v);
};

// FUNCTION: 004310d0
void S::FUN_004310d0(int v)
{
    Pool_Destroy(this, v);
}
