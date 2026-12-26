// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkReorientAction as it was in version 4.5.0-r1 of the library, at 01986b48: size 80 bytes, derived from hkUnaryAction, 4 members (rotationAxis, upAxis, strength, damping).
// NAME: HavokClass_Init_hkReorientAction_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3ed0
hkClass g_StaticInit_00ee3ed0(e_0, e_1, 0x50, 0, 0, 0, 0, e_7, 4, 0);
