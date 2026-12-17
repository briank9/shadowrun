// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ee1780
hkClass g_StaticInit_00ee1780(e_0, e_1, 8, 0, 0, e_5, 1, 0, 0, 0);
