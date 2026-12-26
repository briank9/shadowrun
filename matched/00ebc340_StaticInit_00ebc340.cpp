// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbKeyframeData as it was in version 4.0.2-r1 of the library, at 0196990c: size not given, derived from hkReferencedObject, 2 members (isDataInitialized, keyframeData).
// NAME: HavokClass_Init_hkbKeyframeData_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebc340
hkClass g_StaticInit_00ebc340(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, e_9);
