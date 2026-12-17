// STATUS: 36.8% switch jump table: index register and zero-return placement differ
struct Sub0098d240 {
    int U(int a);
};
extern char* g_0098d240_sys;
// FUNCTION: 0098d240
unsigned int FUN_0098d240(int a, unsigned int n) {
    switch (n) {
    case 0: return ((Sub0098d240*)(g_0098d240_sys + 0x4))->U(a);
    case 1: return ((Sub0098d240*)(g_0098d240_sys + 0x9c))->U(a);
    case 2: return ((Sub0098d240*)(g_0098d240_sys + 0x1cc))->U(a);
    case 3: return ((Sub0098d240*)(g_0098d240_sys + 0x134))->U(a);
    case 4: return ((Sub0098d240*)(g_0098d240_sys + 0x264))->U(a);
    default: return 0;
    }
}
