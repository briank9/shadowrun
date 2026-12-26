// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshBinding as it was in version 4.5.0-r1 of the library, at 0195b5a4: size 24 bytes, 4 members (mesh, skeleton, mappings, inverseWorldBindPose).
// NAME: HavokClass_Init_hkMeshBinding_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8e50
hkClass g_StaticInit_00ea8e50(e_0, 0, 0x18, 0, 0, 0, 0, e_7, 4, 0);
