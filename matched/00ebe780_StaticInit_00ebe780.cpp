// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebe780
hkClass g_StaticInit_00ebe780(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
