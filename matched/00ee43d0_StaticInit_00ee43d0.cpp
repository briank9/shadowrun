// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee43d0
hkClass g_StaticInit_00ee43d0(e_0, e_1, 0xd4, 0, 0, 0, 0, e_7, 0x19, 0);
