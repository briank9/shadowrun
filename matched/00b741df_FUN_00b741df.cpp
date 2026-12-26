// STATUS: MATCH (100.0% byte-identical with /O1 /Gy; matches shared ret epilogue)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "FillColor" of a figure: takes a colour (type 6) and marks the object as changed.
// NAME: XuiFill_SetPropColor
// Wwise-style variant setter (stdcall, 3 args, arg1 unused): type 6 stores the payload at +0xc and sets flag bit 1 at +0x84.
struct Variant { int type; int val; };
struct Obj { char pad_0[0xc]; int f_c; char pad_10[0x30]; float f40; char pad_44[0x40]; unsigned flags; };

// FUNCTION: 00b741df
long __stdcall FUN_00b741df(void* unused, Obj* o, Variant* v)
{
    if (o && v->type == 6) {
        int x = v->val;
        *(volatile unsigned*)&o->flags |= 1;
        o->f_c = x;
        return 0;
    }
    return 0x80070057;
}
