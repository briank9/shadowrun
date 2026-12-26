// STATUS: MATCH 100.0% (39/39B)
// FLAGS: /O2 /Os /Gy /EHsc
// DOES: [UI] Property setter of the stroke of a figure: takes a number (type 4) and marks the object as changed.
// NAME: XuiStroke_SetPropWidth
struct Val { int tag; float v; };
struct Obj { int a0; float f4; int f8; unsigned flags; };
// FUNCTION: 00b74157
int __stdcall FUN_00b74157(int unused, Obj* o, Val* p) {
    if (!o || p->tag != 4) return (int)0x80070057;
    o->f4 = p->v;
    o->flags |= 1;
    return 0;
}
