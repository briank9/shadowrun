// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkFastMeshShape as it was in version 3.3.0-r1 of the library, at 01975dec: size not given, derived from hkMeshShape, no members of its own.
// NAME: HavokClass_Init_hkFastMeshShape_330r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eccff0
hkClass g_StaticInit_00eccff0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
