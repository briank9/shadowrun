// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppCodeCodeInfo as it was in version 4.0.3-r1 of the library, at 019689b8: size not given, 1 member (offset).
// NAME: HavokClass_Init_hkMoppCodeCodeInfo_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebaea0
hkClass g_StaticInit_00ebaea0(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
