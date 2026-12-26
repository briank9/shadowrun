// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxNode as it was in version 3.1.0 of the library, at 019812a0: size not given, 7 members (name, object, keyFrames, children, annotations, userProperties and 1 more).
// NAME: HavokClass_Init_hkxNode_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc560
hkClass g_StaticInit_00edc560(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
