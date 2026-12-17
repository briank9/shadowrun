// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2fe0
hkClass g_StaticInit_00ee2fe0(e_0, e_1, 0x140, 0, 0, e_5, 1, e_7, 1, 0);
