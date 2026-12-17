// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb4140
hkClass g_StaticInit_00eb4140(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
