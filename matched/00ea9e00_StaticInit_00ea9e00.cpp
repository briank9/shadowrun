// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea9e00
hkClass g_StaticInit_00ea9e00(e_0, e_1, 0x80, 0, 1, 0, 0, e_7, 0xd, e_9);
