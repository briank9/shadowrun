// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ea9ef0
hkClass g_StaticInit_00ea9ef0(e_0, e_1, 0x60, 0, 0, e_5, 1, e_7, 6, e_9);
