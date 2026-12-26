// STATUS: MATCH (/O1 /Gy /EHsc with direct o->f84 expression)
// DOES: [UI] Property setter "BrushFlags" of a fill: takes a number and stores it in the upper bits of the marks.
// NAME: XuiFill_SetPropBrushFlags
struct Req7434b { int kind; unsigned val; };
struct Obj7434b { char pad_0[0x84]; unsigned f84; };

// FUNCTION: 00b7434b
// FLAGS: /O1 /Gy /EHsc
int __stdcall Fn7434b(int a1, Obj7434b* o, Req7434b* r) {
    if (o != 0 && r->kind == 3) {
        o->f84 = ((r->val & 0xfffffff0u) << 2) | (o->f84 & 0xffffff3fu);
        return 0;
    }
    return (int)0x80070057;
}
