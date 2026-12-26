// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkClass (not in the lists by library version), at 01989790: size 36 bytes, 7 members (name, parent, objectSize, numImplementedInterfaces, declaredEnums, declaredMembers and 1 more).
// NAME: HavokClass_Init_hkClass_00ee5f50
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee5f50
hkClass g_StaticInit_00ee5f50(e_0, 0, 0x24, 0, 0, 0, 0, e_7, 7, 0);
