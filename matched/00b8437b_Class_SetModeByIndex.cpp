// STATUS: MATCH
// FUNCTION: 00b8437b
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Starts the transition "TransFrom" of a scene, with which it leaves; the mode (0 to 2) says what happens to the scene afterwards.
// NAME: XuiScene_PlayTransFrom
struct Entry {
    unsigned char pad[0x28];
    int f28;
};
extern Entry* __stdcall Lookup(void* h);
extern int __stdcall SetProp(void* h, int prop, int type, unsigned int val);
int __stdcall SetModeByIndex(void* h, unsigned int mode) {
    Entry* e = Lookup(h);
    if (!e) return (int)0x8030000a;
    if (mode <= 2) return SetProp(h, e->f28, 2, mode);
    return (int)0x80070057;
}
