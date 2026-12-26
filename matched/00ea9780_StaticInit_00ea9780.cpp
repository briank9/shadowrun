// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackedConvexVerticesShapeFourVectors as it was in version 4.5.0-r1 of the library, at 0195bc3c: size 12 bytes, 3 members (x, y, z).
// NAME: HavokClass_Init_hkPackedConvexVerticesShapeFourVectors_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9780
hkClass g_StaticInit_00ea9780(e_0, 0, 0xc, 0, 0, 0, 0, e_7, 3, 0);
