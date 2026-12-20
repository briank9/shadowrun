// STATUS: 50.3%
// FUNCTION: 0x00939030
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_00f0afe0[];
extern char g_00f0b568[];
extern char g_00f0f36c[];
extern char g_00f5f524[];
extern char g_0195a208[];
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct SubArr {
    void* vf;
    unsigned char flag;
    char pad[0x43];
    void* data;
    int cap;
};

struct SubArr2 {
    void* vf;
    unsigned char flag;
    char pad[0x43];
    void* data;
    int cap;
    int extra;
};

struct Obj939030 {
    void* vf0;         // 0x00
    unsigned char f04; // 0x04
    int id;            // 0x08
    char pad0c[4];     // 0x0c
    SubArr s1;         // 0x10..0x5f
    SubArr s2;         // 0x60..0xaf
    SubArr2 s3;        // 0xb0..0x103
    char pad104[0x1a]; // 0x104..0x11d
    char buf[0x40];    // 0x11e..0x15d
    char pad15e[2];    // 0x15e..0x15f
    int f160;          // 0x160
    int f164;          // 0x164

    Obj939030();
};

Obj939030::Obj939030() {
    int n = *(int*)g_0195a208;
    id = n;
    vf0 = (void*)g_00f5f524;
    f04 = 0;
    s1.data = 0;
    *(int*)g_0195a208 = n + 1;
    s1.cap = 0x80000000;
    s1.flag = 0;
    s1.vf = (void*)g_00f0b568;
    s2.cap = 0x80000000;
    s2.data = 0;
    s2.flag = 0;
    s2.vf = (void*)g_00f0afe0;
    s3.cap = 0x80000000;
    s3.data = 0;
    s3.flag = 0;
    s3.vf = (void*)g_00f0f36c;
    s3.extra = 4;
    memset(buf, 0, 0x40);
    f160 = 0;
    f164 = 0;
}
