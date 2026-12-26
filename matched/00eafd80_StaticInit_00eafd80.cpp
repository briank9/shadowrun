// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkReferencedObject as it was in version 4.1.0-r1 of the library, at 01960858: size not given, derived from hkBaseObject, 2 members (memSizeAndFlags, referenceCount).
// NAME: HavokClass_Init_hkReferencedObject_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eafd80
hkClass g_StaticInit_00eafd80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
