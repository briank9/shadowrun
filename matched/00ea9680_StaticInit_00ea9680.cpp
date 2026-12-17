// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ea9680
hkClass g_StaticInit_00ea9680(e_0, 0, 1, 0, 0, e_5, 3, 0, 0, 0);
