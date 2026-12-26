// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbKeyframeData as it was in version 4.5.0-b1 of the library, at 0195cdfc: size not given, derived from hkReferencedObject, 2 members (isDataInitialized, keyframeData).
// NAME: HavokClass_Init_hkbKeyframeData_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaad40
hkClass g_StaticInit_00eaad40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
