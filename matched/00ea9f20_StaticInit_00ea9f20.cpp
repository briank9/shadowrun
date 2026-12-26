// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexTranslateShape as it was in version 4.5.0-r1 of the library, at 0195c194: size 48 bytes, derived from hkConvexShape, 3 members (childShape, childShapeSize, translation).
// NAME: HavokClass_Init_hkConvexTranslateShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9f20
hkClass g_StaticInit_00ea9f20(e_0, e_1, 0x30, 0, 0, 0, 0, e_7, 3, 0);
