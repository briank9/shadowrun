// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollisionFilter as it was in version 3.2.0 of the library, at 0197f53c: size not given, derived from hkReferencedObject, 4 interfaces, no members of its own.
// NAME: HavokClass_Init_hkCollisionFilter_320
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed9db0
hkClass g_StaticInit_00ed9db0(e_0, e_1, 0, 0, 4, 0, 0, 0, 0, 0);
