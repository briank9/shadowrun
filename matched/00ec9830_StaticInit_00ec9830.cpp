// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec9830
hkClass g_StaticInit_00ec9830(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
