// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntityDeactivator as it was in version 3.3.0-b1 of the library, at 0197b63c: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkEntityDeactivator_330b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed47f0
hkClass g_StaticInit_00ed47f0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
