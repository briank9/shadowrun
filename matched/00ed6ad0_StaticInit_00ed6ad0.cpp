// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeRayCastInput as it was in version 3.3.0-a2 of the library, at 0197cfd4: size not given, 4 members (from, to, filterInfo, rayShapeCollectionFilter).
// NAME: HavokClass_Init_hkShapeRayCastInput_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed6ad0
hkClass g_StaticInit_00ed6ad0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
