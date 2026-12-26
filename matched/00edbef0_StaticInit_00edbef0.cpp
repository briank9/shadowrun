// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationBinding as it was in version 3.1.0 of the library, at 01980dd8: size not given, 2 members (animation, animationTrackToBoneIndices).
// NAME: HavokClass_Init_hkAnimationBinding_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edbef0
hkClass g_StaticInit_00edbef0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
