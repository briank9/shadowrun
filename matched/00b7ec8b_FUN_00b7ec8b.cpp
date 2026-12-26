// STATUS: MATCH
// stdcall-style lookup into an array of 0x44-byte records: if (idx in range) { Helper1(arg2, &items[idx]); Helper2(o); return 0; } return E_INVALIDARG
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the data of an animated property to a given place of a timeline and updates the length of the timeline.
// NAME: XuiTimeline_SetTrack
struct Obj {
    char pad_0[0x1c];
    int count;
    char* items;
};
long __stdcall Helper1(void* a, void* e);
void __stdcall Helper2(Obj* o);

// FUNCTION: 00b7ec8b
long __stdcall Fn_00b7ec8b(Obj* o, void* a2, int idx) {
    long r;
    if (idx >= 0 && idx < o->count) {
        Helper1(a2, o->items + idx * 0x44);
        Helper2(o);
        r = 0;
    } else {
        r = (long)0x80070057;
    }
    return r;
}
