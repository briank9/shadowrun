// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBone as it was in version 3.0.0 of the library, at 0198343c: size not given, 3 members (name, initialTransform, lockTranslation).
// NAME: HavokClass_Init_hkBone_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edf2f0
hkClass g_StaticInit_00edf2f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
