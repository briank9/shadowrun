// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2360
hkClass g_StaticInit_00ee2360(e_0, 0, 0xc, 0, 0, e_5, 1, e_7, 3, 0);
