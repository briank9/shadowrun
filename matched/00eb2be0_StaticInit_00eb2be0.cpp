// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainMapper as it was in version 4.1.0-r1 of the library, at 01962a18: size not given, derived from hkReferencedObject, 3 members (links, targets, chains).
// NAME: HavokClass_Init_hkPoweredChainMapper_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb2be0
hkClass g_StaticInit_00eb2be0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
