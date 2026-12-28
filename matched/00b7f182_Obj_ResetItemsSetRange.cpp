// STATUS: MATCH
// FUNCTION: 00b7f182
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Gives a timeline a new list of animated properties and updates its length.
// NAME: XuiTimeline_SetTracks
struct Obj {
    unsigned char pad[0x1c];
    int f1c;
    int f20;
};
extern void __stdcall ResetItems(Obj* o);
extern int __stdcall UpdateObj(Obj* o);
int __stdcall ResetAndSet(Obj* o, int a, int b) {
    ResetItems(o);
    o->f20 = a;
    o->f1c = b;
    return UpdateObj(o);
}
