// STATUS: MATCH
// FUNCTION: 00b8de93
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [UI] Returns 1 when the edit field with the given handle may only be read.
// NAME: XuiEditIsReadOnly
struct Obj {
    unsigned char pad[0x94];
    int flags;
};
extern int __stdcall Resolve(Obj* h, Obj** out);
int __stdcall Query_FlagBitFromLookup(Obj* h) {
    if (Resolve(h, &h) < 0) {
        return 0;
    }
    return (h->flags & 1) == 1;
}
