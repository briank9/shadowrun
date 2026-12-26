// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayMarker as it was in version 3.3.0-r1 of the library, at 019770e8: size not given, derived from hkReferencedObject, 1 member (transform).
// NAME: HavokClass_Init_hkSerializedDisplayMarker_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece9b0
hkClass g_StaticInit_00ece9b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
