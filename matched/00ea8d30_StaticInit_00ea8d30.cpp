// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8d30
hkClass g_StaticInit_00ea8d30(e_0, e_1, 0x5c, 0, 0, 0, 0, e_7, 0xa, 0);
