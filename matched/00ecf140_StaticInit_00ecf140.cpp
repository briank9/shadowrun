// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationBinding as it was in version 3.3.0-b2 of the library, at 01977688: size not given, 3 members (animation, animationTrackToBoneIndices, blendHint), 1 enum (BlendHint).
// NAME: HavokClass_Init_hkAnimationBinding_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ecf140
hkClass g_StaticInit_00ecf140(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, e_9);
