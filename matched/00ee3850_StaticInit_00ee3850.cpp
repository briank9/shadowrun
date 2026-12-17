// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee3850
hkClass g_StaticInit_00ee3850(e_0, 0, 0x1c, 0, 0, e_5, 1, e_7, 5, 0);
