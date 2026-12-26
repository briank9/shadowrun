// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShapeShapesSubpart as it was in version 4.1.0-r1 of the library, at 019614dc: size not given, derived from hkExtendedMeshShapeSubpart, 4 members (childShapes, offsetSet, rotationSet, transform).
// NAME: HavokClass_Init_hkExtendedMeshShapeShapesSubpart_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb0ee0
hkClass g_StaticInit_00eb0ee0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
