// STATUS: MATCH
// FUNCTION: 00b84306
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Starts the transition "TransBackFrom" of a scene, with which it leaves when going back; it is destroyed afterwards.
// NAME: XuiScene_PlayTransBackFrom
struct Elem {
    unsigned char pad[0x30];
    int f30;
};
extern Elem* __stdcall Lookup(void* h);
extern int __stdcall Send(void* h, int v, int a, int b);
int __stdcall Xui_CreateTransitionByName(void* h) {
    Elem* e = Lookup(h);
    if (!e) return (int)0x8030000a;
    return Send(h, e->f30, 4, 2);
}
