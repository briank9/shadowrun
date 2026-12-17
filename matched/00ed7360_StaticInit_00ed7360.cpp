// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed7360
hkClass g_StaticInit_00ed7360(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
