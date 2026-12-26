// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVersioningExceptionsArray as it was in version 3.3.0-b2 of the library, at 019780a8: size not given, 1 member (exceptions).
// NAME: HavokClass_Init_hkVersioningExceptionsArray_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecff40
hkClass g_StaticInit_00ecff40(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
