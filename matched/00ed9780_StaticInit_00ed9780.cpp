// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxNodeAnnotationData as it was in version 3.2.0 of the library, at 0197f0bc: size not given, 2 members (time, description).
// NAME: HavokClass_Init_hkxNodeAnnotationData_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed9780
hkClass g_StaticInit_00ed9780(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
