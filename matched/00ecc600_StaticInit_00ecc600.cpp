// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxNode as it was in version 3.3.0-r1 of the library, at 0197569c: size not given, 8 members (name, object, keyFrames, children, annotations, userProperties and 2 more).
// NAME: HavokClass_Init_hkxNode_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc600
hkClass g_StaticInit_00ecc600(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
