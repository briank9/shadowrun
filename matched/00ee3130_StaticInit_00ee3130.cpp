// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3130
hkClass g_StaticInit_00ee3130(e_0, 0, 0x50, 0, 0, 0, 0, e_7, 5, 0);
