// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexFormat as it was in version 4.5.0-r1 of the library, at 019863a8: size 12 bytes, 12 members (stride, positionOffset, normalOffset, tangentOffset, binormalOffset, numBonesPerVertex and 6 more).
// NAME: HavokClass_Init_hkxVertexFormat_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3400
hkClass g_StaticInit_00ee3400(e_0, 0, 0xc, 0, 0, 0, 0, e_7, 0xc, 0);
