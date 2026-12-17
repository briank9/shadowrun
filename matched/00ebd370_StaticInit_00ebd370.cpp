// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebd370
hkClass g_StaticInit_00ebd370(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
