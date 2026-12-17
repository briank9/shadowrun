// STATUS: 50.0% (or flags before the float load; fld/or/fstp order and the shared ret block still differ)
// FLAGS: /O2 /Gy /EHsc
// Stdcall HRESULT-style helper: copies a float from a tagged value (tag 4) into an object.
struct Val { int tag; float v; };
struct Obj { int a0; float f4; int f8; unsigned flags; };

// FUNCTION: 00b74157
int __stdcall FUN_00b74157(int unused, Obj* o, Val* p)
{
    if (o && p->tag == 4) {
        o->flags |= 1;
        o->f4 = p->v;
        return 0;
    }
    return (int)0x80070057;
}
