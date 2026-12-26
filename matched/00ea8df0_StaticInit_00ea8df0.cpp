// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeleton as it was in version 4.5.0-r1 of the library, at 0195b55c: size 28 bytes, 4 members (name, parentIndices, bones, referencePose).
// NAME: HavokClass_Init_hkSkeleton_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8df0
hkClass g_StaticInit_00ea8df0(e_0, 0, 0x1c, 0, 0, 0, 0, e_7, 4, 0);
