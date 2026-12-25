// STATUS: MATCH (hoisted void* p = *pp; + ternary o->f70 = (...) ? 1 : 0; matches 52/52B)
// NAME: LogChannel_SetOutput2
// DOES: [Debug] Switches the second kind of output of a log channel on or off and updates the mark for a channel without any output.
struct Unl6894_Obj9 {
    char pad_0[9];
    unsigned char f9, fa, fb;
    char pad_c[0x70 - 0xc];
    int f70;
};
Unl6894_Obj9* __cdecl Unl6894_Inner(void* p);
// FUNCTION: 00472fa0
void __cdecl Unl6894_Set70(void** pp, unsigned char v) {
    void* p = *pp;
    Unl6894_Obj9* o = Unl6894_Inner(p);
    o->fa = v;
    o->f70 = (o->f9 == 0 && v == 0 && o->fb == v) ? 1 : 0;
}
