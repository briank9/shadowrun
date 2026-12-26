// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexPieceMeshShape as it was in version 3.1.0 of the library, at 019818ac: size not given, derived from hkShapeCollection, 3 members (convexPieceStream, displayMesh, radius).
// NAME: HavokClass_Init_hkConvexPieceMeshShape_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edcd90
hkClass g_StaticInit_00edcd90(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
