// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxNode as it was in version 4.1.0-b1 of the library, at 01963e58: size not given, 8 members (name, object, keyFrames, children, annotations, userProperties and 2 more).
// NAME: HavokClass_Init_hkxNode_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb4790
hkClass g_StaticInit_00eb4790(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
