// STATUS: MATCH (from scratch, unlisted batch)
struct Obj { virtual void vf0(int a); };
struct S { char pad_0[8]; Obj* f_8; void FUN_00618270(); };

// FUNCTION: 00618270
void S::FUN_00618270()
{
    Obj* p = f_8;
    if (p) p->vf0(1);
}
