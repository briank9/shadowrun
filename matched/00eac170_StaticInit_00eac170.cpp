// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVersioningExceptionsArray as it was in version 4.5.0-b1 of the library, at 0195dc9c: size not given, 1 member (exceptions).
// NAME: HavokClass_Init_hkVersioningExceptionsArray_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eac170
hkClass g_StaticInit_00eac170(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
