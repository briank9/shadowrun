// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec6660
hkClass g_StaticInit_00ec6660(e_0, e_1, 0, 0, 0, e_5, 3, e_7, 9, 0);
