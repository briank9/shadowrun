// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayMarkerList as it was in version 3.2.0 of the library, at 019808ec: size not given, derived from hkReferencedObject, 1 member (markers).
// NAME: HavokClass_Init_hkSerializedDisplayMarkerList_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb860
hkClass g_StaticInit_00edb860(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
