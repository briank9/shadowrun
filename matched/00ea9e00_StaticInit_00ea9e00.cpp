// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppEmbeddedShape as it was in version 4.5.0-r1 of the library, at 0195c0bc: size 128 bytes, derived from hkBvTreeShape, 1 interface, 13 members (code, moppData, moppDataSize, aabbHalfExtents, aabbCenter, codeInfoCopy and 7 more).
// NAME: HavokClass_Init_hkMoppEmbeddedShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea9e00
hkClass g_StaticInit_00ea9e00(e_0, e_1, 0x80, 0, 1, 0, 0, e_7, 0xd, e_9);
