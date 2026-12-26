// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxNode as it was in version 4.0.0-b1 of the library, at 01972fcc: size not given, 8 members (name, object, keyFrames, children, annotations, userProperties and 2 more).
// NAME: HavokClass_Init_hkxNode_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec9140
hkClass g_StaticInit_00ec9140(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
