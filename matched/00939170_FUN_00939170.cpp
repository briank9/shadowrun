// STATUS: 69.2% 52/52B flat ctor with cached int g = g_195a208 and sub_flag/sub_vt after g_195a208 = g + 1; only 3 early instructions reordered (xor edx,edx vs mov [eax+8],ecx and add ecx,1 vs flag/vt stores)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
extern void* g_vt;
extern void* g_subvt;
struct Obj {
    void* vt;
    char flag;
    int id;
    int padc;
    void* sub_vt;
    char sub_flag;
    char pad15[0x58 - 0x15];
    int a;
    int b;
    Obj();
};
// FUNCTION: 00939170
Obj::Obj() {
    int g = g_195a208;
    id = g;
    flag = 0;
    vt = &g_vt;
    a = 0;
    b = 0x80000000;
    g_195a208 = g + 1;
    sub_flag = 0;
    sub_vt = &g_subvt;
}
