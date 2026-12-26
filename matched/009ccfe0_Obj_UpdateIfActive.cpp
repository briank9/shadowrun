// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reports the play position of the present source of a voice, unless the voice is stopped.
// NAME: Wwise::Voice_UpdatePlayPosition
struct Sub { void fn(void* p); };
struct Elem { char pad[0xc]; Sub* sub; };
struct Slot { Elem* elem; char pad[0x14]; };
struct S {
    int f_0; int f_4; int f_8;
    Slot slots[2];
    char pad1[0x6]; unsigned short idx;
    char pad2[0x40]; int f_84;
    void fn();
};
// FUNCTION: 009ccfe0
void S::fn() {
    Slot* s = &slots[idx];
    if (s->elem && f_4 != 2) {
        s->elem->sub->fn(&f_84);
    }
}
