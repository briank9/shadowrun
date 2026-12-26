// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkClass as it was in version 4.5.0-r1 of the library, at 0195b854: size 36 bytes, 7 members (name, parent, objectSize, numImplementedInterfaces, declaredEnums, declaredMembers and 1 more), 1 enum (SignatureFlags).
// NAME: HavokClass_Init_hkClass_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea9230
hkClass g_StaticInit_00ea9230(e_0, 0, 0x24, 0, 0, e_5, 1, e_7, 7, 0);
