// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVersioningExceptionsArray as it was in version 4.0.0-b1 of the library, at 0197332c: size not given, 1 member (exceptions).
// NAME: HavokClass_Init_hkVersioningExceptionsArray_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec95f0
hkClass g_StaticInit_00ec95f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
