// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshBinding as it was in version 4.0.2-r1 of the library, at 01969444: size not given, 4 members (mesh, skeleton, mappings, inverseWorldBindPose).
// NAME: HavokClass_Init_hkMeshBinding_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebbcc0
hkClass g_StaticInit_00ebbcc0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
