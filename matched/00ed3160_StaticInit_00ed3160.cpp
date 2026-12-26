// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexFormat as it was in version 3.3.0-b1 of the library, at 0197a580: size not given, 12 members (stride, positionOffset, normalOffset, tangentOffset, binormalOffset, numBonesPerVertex and 6 more).
// NAME: HavokClass_Init_hkxVertexFormat_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed3160
hkClass g_StaticInit_00ed3160(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
