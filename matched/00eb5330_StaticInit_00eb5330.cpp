// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkFastMeshShape as it was in version 4.1.0-b1 of the library, at 019646c8: size not given, derived from hkMeshShape, no members of its own.
// NAME: HavokClass_Init_hkFastMeshShape_410b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb5330
hkClass g_StaticInit_00eb5330(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
