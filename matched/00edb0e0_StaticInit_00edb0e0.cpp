// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edb0e0
hkClass g_StaticInit_00edb0e0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
