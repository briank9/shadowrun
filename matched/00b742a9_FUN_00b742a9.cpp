// STATUS: 46.5% (failure path returns via jmp to a shared ret in the original; ours ret directly)
// Wwise-style variant setter (stdcall, 3 args, arg1 unused): type 4 stores a float at +0x40 and sets flag bit 2 at +0x84.
struct Variant { int type; int val; };
struct Obj { char pad_0[0xc]; int f_c; char pad_10[0x30]; float f40; char pad_44[0x40]; unsigned flags; };

// FUNCTION: 00b742a9
long __stdcall FUN_00b742a9(void* unused, Obj* o, Variant* v)
{
    if (o && v->type == 4) {
        *(volatile unsigned*)&o->flags |= 2;
        o->f40 = *(float*)&v->val;
        return 0;
    }
    return 0x80070057;
}
