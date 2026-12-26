// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshBindingMapping as it was in version 4.0.0-b2 of the library, at 0196f498: size not given, 1 member (mapping).
// NAME: HavokClass_Init_hkMeshBindingMapping_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4030
hkClass g_StaticInit_00ec4030(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
