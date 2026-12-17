// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eaa740
hkClass g_StaticInit_00eaa740(e_0, 0, 0, 0, 0, e_5, 1, e_7, 0xe, e_9);
