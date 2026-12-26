// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkArrayAction as it was in version 4.5.0-r1 of the library, at 0198529c: size 36 bytes, derived from hkAction, 1 member (entities).
// NAME: HavokClass_Init_hkArrayAction_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1a30
hkClass g_StaticInit_00ee1a30(e_0, e_1, 0x24, 0, 0, 0, 0, e_7, 1, 0);
