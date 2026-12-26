// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSimpleMeshShape as it was in version 3.1.0 of the library, at 01981ba0: size not given, derived from hkShapeCollection, 4 members (vertices, triangles, materialIndices, radius).
// NAME: HavokClass_Init_hkSimpleMeshShape_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edd190
hkClass g_StaticInit_00edd190(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
