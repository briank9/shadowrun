// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeleton as it was in version 3.2.0 of the library, at 0197eccc: size not given, 4 members (name, parentIndices, bones, referencePose).
// NAME: HavokClass_Init_hkSkeleton_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed91f0
hkClass g_StaticInit_00ed91f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
