// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexPieceMeshShape as it was in version 4.5.0-r1 of the library, at 0195c1dc: size 36 bytes, derived from hkShapeCollection, 3 members (convexPieceStream, displayMesh, radius).
// NAME: HavokClass_Init_hkConvexPieceMeshShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9f80
hkClass g_StaticInit_00ea9f80(e_0, e_1, 0x24, 0, 0, 0, 0, e_7, 3, 0);
