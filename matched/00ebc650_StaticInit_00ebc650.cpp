// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebc650
hkClass g_StaticInit_00ebc650(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
