// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeleton as it was in version 3.1.0 of the library, at 01981084: size not given, 3 members (parentIndices, bones, referencePose).
// NAME: HavokClass_Init_hkSkeleton_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc280
hkClass g_StaticInit_00edc280(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
