// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVersioningExceptionsArray as it was in version 4.0.2-r1 of the library, at 0196a3e0: size not given, 1 member (exceptions).
// NAME: HavokClass_Init_hkVersioningExceptionsArray_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebd250
hkClass g_StaticInit_00ebd250(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
