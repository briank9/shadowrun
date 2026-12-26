// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkReferencedObject as it was in version 4.0.0-b2 of the library, at 0196fc0c: size not given, derived from hkBaseObject, 2 members (memSizeAndFlags, referenceCount).
// NAME: HavokClass_Init_hkReferencedObject_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4a60
hkClass g_StaticInit_00ec4a60(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
