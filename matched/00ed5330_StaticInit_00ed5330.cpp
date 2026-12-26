// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayRbTransforms as it was in version 3.3.0-b1 of the library, at 0197be88: size not given, derived from hkReferencedObject, 1 member (transforms).
// NAME: HavokClass_Init_hkSerializedDisplayRbTransforms_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5330
hkClass g_StaticInit_00ed5330(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
