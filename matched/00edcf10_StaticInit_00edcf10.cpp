// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkListShapeChildInfo as it was in version 3.1.0 of the library, at 019819cc: size not given, 2 members (shape, collisionFilterInfo).
// NAME: HavokClass_Init_hkListShapeChildInfo_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edcf10
hkClass g_StaticInit_00edcf10(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
