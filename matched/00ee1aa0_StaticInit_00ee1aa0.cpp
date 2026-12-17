// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee1aa0
hkClass g_StaticInit_00ee1aa0(e_0, 0, 2, 0, 0, e_5, 2, e_7, 1, 0);
