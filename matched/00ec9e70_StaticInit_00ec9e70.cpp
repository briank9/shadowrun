// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSimpleMeshShape as it was in version 4.0.0-b1 of the library, at 01973980: size not given, derived from hkShapeCollection, 4 members (vertices, triangles, materialIndices, radius).
// NAME: HavokClass_Init_hkSimpleMeshShape_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec9e70
hkClass g_StaticInit_00ec9e70(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
