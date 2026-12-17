// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9430
hkClass g_StaticInit_00ea9430(e_0, e_1, 0x18, 0, 1, 0, 0, e_7, 1, 0);
