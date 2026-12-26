// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter of the stroke of a figure: takes a colour (type 6) and marks the object as changed.
// NAME: XuiStroke_SetPropColor
// Stdcall HRESULT-style helper: copies an int from a tagged value (tag 6) into an object.
struct Val { int tag; int i; };
struct Obj { int a0; int f4; int f8; unsigned flags; };

// FUNCTION: 00b7417e
int __stdcall FUN_00b7417e(int unused, Obj* o, Val* p)
{
    if (o && p->tag == 6) {
        int v = p->i;
        o->flags |= 1;
        o->f8 = v;
        return 0;
    }
    return (int)0x80070057;
}
