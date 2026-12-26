// FUNCTION: 0x0098d240
// STATUS: MATCH (COMPILER 1310, r=0 before switch(n) with break)
// DOES: [Audio] Wwise: finds an object by its number in one of five tables, chosen by its kind, and counts one more user.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Sub0098d240_4 {
    int U(int a);
};
struct Sub0098d240_9c {
    int U(int a);
};
struct Sub0098d240_1cc {
    int U(int a);
};
struct Sub0098d240_134 {
    int U(int a);
};
struct Sub0098d240_264 {
    int U(int a);
};
extern char* g_0098d240_sys;
unsigned int FUN_0098d240(int a, unsigned int n) {
    unsigned int r = 0;
    switch (n) {
    case 0: r = ((Sub0098d240_4*)(g_0098d240_sys + 0x4))->U(a); break;
    case 1: r = ((Sub0098d240_9c*)(g_0098d240_sys + 0x9c))->U(a); break;
    case 2: r = ((Sub0098d240_1cc*)(g_0098d240_sys + 0x1cc))->U(a); break;
    case 3: r = ((Sub0098d240_134*)(g_0098d240_sys + 0x134))->U(a); break;
    case 4: r = ((Sub0098d240_264*)(g_0098d240_sys + 0x264))->U(a); break;
    }
    return r;
}
