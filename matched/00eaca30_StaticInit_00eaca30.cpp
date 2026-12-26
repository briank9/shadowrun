// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppEmbeddedShape as it was in version 4.5.0-b1 of the library, at 0195e2cc: size not given, derived from hkBvTreeShape, 1 interface, 12 members (code, moppData, moppDataSize, aabbHalfExtents, aabbCenter, codeInfoCopy and 6 more).
// NAME: HavokClass_Init_hkMoppEmbeddedShape_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eaca30
hkClass g_StaticInit_00eaca30(e_0, e_1, 0, 0, 1, 0, 0, e_7, 0xc, e_9);
