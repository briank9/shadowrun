// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationContainer as it was in version 3.3.0-a2 of the library, at 0197c398: size not given, 5 members (skeletons, animations, bindings, attachments, skins).
// NAME: HavokClass_Init_hkAnimationContainer_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed59f0
hkClass g_StaticInit_00ed59f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
