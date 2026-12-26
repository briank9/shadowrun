// STATUS: MATCH (55/55 bytes, VS2005)
// FUNCTION: 0x00b742dd
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "WrapX" of a fill: takes a number from 0 to 3 and stores it in two bits of the marks.
// NAME: XuiFill_SetPropWrapX
struct Req742dd { int kind; unsigned val; };
struct Obj742dd { char pad_0[0x84]; unsigned f84; };

int __stdcall Fn742dd(int a1, Obj742dd* o, Req742dd* r) {
    if (o != 0 && r->kind == 3 && r->val <= 3) {
        o->f84 = (o->f84 & ~0xcu) | (r->val << 2);
        return 0;
    }
    return (int)0x80070057;
}
