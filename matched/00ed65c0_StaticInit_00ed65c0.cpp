// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexFormat as it was in version 3.3.0-a2 of the library, at 0197cc08: size not given, 12 members (stride, positionOffset, normalOffset, tangentOffset, binormalOffset, numBonesPerVertex and 6 more).
// NAME: HavokClass_Init_hkxVertexFormat_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed65c0
hkClass g_StaticInit_00ed65c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
