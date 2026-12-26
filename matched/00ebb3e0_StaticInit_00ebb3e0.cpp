// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayRbTransforms as it was in version 4.0.3-r1 of the library, at 01968da8: size not given, derived from hkReferencedObject, 1 member (transforms).
// NAME: HavokClass_Init_hkSerializedDisplayRbTransforms_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb3e0
hkClass g_StaticInit_00ebb3e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
