// STATUS: MATCH
// NAME: LogChannel_SetOutput3
// DOES: [Debug] Switches the third kind of output of a log channel on or off and updates the mark for a channel without any output.
// FUNCTION: 00472fe0
struct Obj { char pad_0[9]; unsigned char f9; unsigned char fa; unsigned char fb; char pad_c[0x70 - 0xc]; int m70; };
Obj* __cdecl Get(Obj* p);
void Fn(Obj** pp, unsigned char b) {
    Obj* q = *pp;
    q = q ? q : q;
    Obj* o = Get(q);
    o->fb = b;
    o->m70 = (!o->f9 && !o->fa && !b) ? 1 : 0;
}
