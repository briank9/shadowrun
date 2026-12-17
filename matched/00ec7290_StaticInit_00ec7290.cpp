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

// FUNCTION: 00ec7290
hkClass g_StaticInit_00ec7290(e_0, e_1, 0, 0, 0, e_5, 4, e_7, 0x1b, e_9);
