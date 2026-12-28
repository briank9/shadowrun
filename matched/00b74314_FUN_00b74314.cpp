// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "WrapY" of a fill: takes a number from 0 to 3 and stores it in two bits of the marks.
// NAME: XuiFill_SetPropWrapY
struct R { int k; unsigned v; };
struct O { char p[0x84]; unsigned f; };
// FUNCTION: 00b74314
int __stdcall F(int, O* o, R* r) { int hr; if (o && r->k == 3 && r->v <= 3) { o->f = (o->f & ~0x30) | (r->v << 4); hr = 0; } else hr = 0x80070057; return hr; }
