// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Physics] Calls virtual function 0 (table offset 0) of the object behind the pointer at offset 8 with the value 1; does nothing when the 32-bit value at offset 8 of the object is zero.
struct Obj { virtual void vf0(int a); };
struct S { char pad_0[8]; Obj* f_8; void FUN_00618270(); };

// FUNCTION: 00618270
void S::FUN_00618270()
{
    Obj* p = f_8;
    if (p) p->vf0(1);
}
