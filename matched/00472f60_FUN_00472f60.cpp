// STATUS: MATCH
// NAME: LogChannel_SetOutput1
// DOES: [Debug] Switches the first kind of output of a log channel on or off and updates the mark for a channel without any output.
// FUNCTION: 00472f60
struct Obj72f60 {
    char pad[9];
    char b9;
    char b10;
    char b11;
    char pad2[0x64];
    int f70;
};
struct Holder72f60 {
    Obj72f60* p;
};
Obj72f60* __cdecl Get72eb0(Obj72f60* p);void __cdecl FUN_00472f60(Holder72f60* h, char v) {
    Obj72f60* q = h->p; Obj72f60* o = Get72eb0(q);
    o->b9 = v;
    o->f70 = (v == 0 && o->b10 == 0 && o->b11 == 0) ? 1 : 0;
}
