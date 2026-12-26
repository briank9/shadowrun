// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBvShape as it was in version 4.5.0-r1 of the library, at 0195c26c: size 28 bytes, derived from hkShape, 2 members (boundingVolumeShape, childShape).
// NAME: HavokClass_Init_hkBvShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa040
hkClass g_StaticInit_00eaa040(e_0, e_1, 0x1c, 0, 0, 0, 0, e_7, 2, 0);
