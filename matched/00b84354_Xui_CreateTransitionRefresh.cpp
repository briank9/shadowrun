// STATUS: MATCH
// FUNCTION: 00b84354
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Starts the transition "TransTo" of a scene, with which it appears.
// NAME: XuiScene_PlayTransTo
struct Elem {
    unsigned char pad[0x2c];
    int f2c;
};
extern Elem* __stdcall Lookup(void* h);
extern int __stdcall Send(void* h, int v, int a, int b);
int __stdcall Xui_CreateTransitionRefresh(void* h) {
    Elem* e = Lookup(h);
    if (!e) return (int)0x8030000a;
    return Send(h, e->f2c, 1, 0);
}
