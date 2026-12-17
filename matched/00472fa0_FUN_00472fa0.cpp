// STATUS: 62.3% cdecl Set70 with inner lookup; ours uses ecx for the loaded pointer and branches on the flag differently
struct Unl6894_Obj9 {
    char pad_0[9];
    unsigned char f9;
    unsigned char fa;
    unsigned char fb;
    char pad_c[0x70 - 0xc];
    int f70;
};
Unl6894_Obj9* __cdecl Unl6894_Inner(void* p);

// FUNCTION: 00472fa0
void __cdecl Unl6894_Set70(void** pp, unsigned char v) {
    Unl6894_Obj9* o = Unl6894_Inner(*pp);
    o->fa = v;
    if (o->f9 == 0 && v == 0 && o->fb == v)
        o->f70 = 1;
    else
        o->f70 = 0;
}
