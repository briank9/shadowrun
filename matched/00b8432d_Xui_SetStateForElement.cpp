// STATUS: MATCH
// FUNCTION: 00b8432d
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Starts the transition "TransBackTo" of a scene, with which it comes back.
// NAME: XuiScene_PlayTransBackTo
struct Elem {
    unsigned char pad[0x34];
    int f34;
};
extern Elem* __stdcall Lookup(void* h);
extern int __stdcall Send(void* h, int v, int a, int b);
int __stdcall Xui_SetStateForElement(void* h) {
    Elem* e = Lookup(h);
    if (!e) return (int)0x8030000a;
    return Send(h, e->f34, 3, 0);
}
