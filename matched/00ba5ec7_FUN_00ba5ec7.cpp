// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Run_ba5ec7 { void Go(); };

// FUNCTION: 00ba5ec7
int __stdcall F_ba5ec7(Run_ba5ec7* p) {
    if (p == 0) return 0x80070057;
    p->Go();
    return 0;
}
