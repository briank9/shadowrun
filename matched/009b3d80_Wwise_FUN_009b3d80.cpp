// COMPILER: 1310
// FLAGS: /O2 /Gy
struct SE;
extern SE* g_se_main;
struct Other { char pad_0[0x30]; char b30; };
extern Other* g_other;
void __cdecl Init_One(int a);
void __cdecl Init_Two(int a, int b);
struct SE {
    char pad_0[0xc];
    int f_c;
    char pad_10[0x38];
    int f48;
    void Init(int a, int b, int c, int d);
};

// FUNCTION: 009b3d80
void SE::Init(int a, int b, int c, int d) {
    if (this == g_se_main) {
        Init_One(b);
        return;
    }
    Init_Two(f_c, b);
    if (f48 == -2) g_other->b30 = (char)b;
}
