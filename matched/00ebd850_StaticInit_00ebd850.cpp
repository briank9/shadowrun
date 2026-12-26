// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkListShapeChildInfo as it was in version 4.0.2-r1 of the library, at 0196a860: size not given, 2 members (shape, collisionFilterInfo).
// NAME: HavokClass_Init_hkListShapeChildInfo_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebd850
hkClass g_StaticInit_00ebd850(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
