// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb2a60
hkClass g_StaticInit_00eb2a60(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x13, e_9);
