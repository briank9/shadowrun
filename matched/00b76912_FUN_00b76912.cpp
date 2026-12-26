// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "StopColor" of a gradient: stores the colour of one stop and marks the owner as changed when it differs.
// NAME: XuiGradient_SetPropStopColor
struct Obj { char pad[0x84]; unsigned flags; };
struct E { int x; int y; };
struct Arr { int f0; unsigned n; E* d; int fc; Obj* o; };
struct In { int f0; int x; };
// FUNCTION: 00b76912
long __stdcall f(unsigned i, Arr* a, In* in) {
    if (a == 0) return 0x80070057;
    if (i >= a->n) return 0x8030000c;
    if (a->d[i].x != in->x) { Obj* o = a->o; if (o) o->flags |= 1; a->d[i].x = in->x; }
    return 0;
}
