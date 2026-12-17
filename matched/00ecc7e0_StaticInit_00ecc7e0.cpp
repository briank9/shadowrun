// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc7e0
hkClass g_StaticInit_00ecc7e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
