// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAction as it was in version 4.5.0-b1 of the library, at 0195ea40: size not given, derived from hkReferencedObject, 4 members (world, island, userData, name).
// NAME: HavokClass_Init_hkAction_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ead460
hkClass g_StaticInit_00ead460(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
