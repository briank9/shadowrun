// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If the argument is zero, returns the error "bad argument"; otherwise calls Init_ConfigureLayer (00ba51ad) on the argument and returns 0.
// NAME: Xui_CallIf_Init_ConfigureLayer
struct Run_ba5ec7 { void Go(); };

// FUNCTION: 00ba5ec7
int __stdcall F_ba5ec7(Run_ba5ec7* p) {
    if (p == 0) return 0x80070057;
    p->Go();
    return 0;
}
