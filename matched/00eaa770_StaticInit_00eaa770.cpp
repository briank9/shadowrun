// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterStringData as it was in version 4.5.0-b1 of the library, at 0195c9c4: size not given, derived from hkReferencedObject, 7 members (deformableSkinNames, rigidSkinNames, animationNames, animationFilenames, name, rigName and 1 more).
// NAME: HavokClass_Init_hkbCharacterStringData_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa770
hkClass g_StaticInit_00eaa770(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
