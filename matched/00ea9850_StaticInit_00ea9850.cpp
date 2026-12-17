// STATUS: MATCH (automatch: staticinit ctor)
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea9850
hkClass g_StaticInit_00ea9850(e_0, 0, 0x34, 0, 0, 0, 0, e_7, 0xe, e_9);
