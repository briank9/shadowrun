// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationContainer as it was in version 4.0.0-r1 of the library, at 0196c360: size not given, 5 members (skeletons, animations, bindings, attachments, skins).
// NAME: HavokClass_Init_hkAnimationContainer_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebfd00
hkClass g_StaticInit_00ebfd00(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
