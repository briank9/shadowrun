// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationBinding as it was in version 4.5.0-r1 of the library, at 0195b6c4: size 16 bytes, 3 members (animation, animationTrackToBoneIndices, blendHint), 1 enum (BlendHint).
// NAME: HavokClass_Init_hkAnimationBinding_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea8fe0
hkClass g_StaticInit_00ea8fe0(e_0, 0, 0x10, 0, 0, e_5, 1, e_7, 3, 0);
