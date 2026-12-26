// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationBinding as it was in version 4.0.2-r1 of the library, at 019692dc: size not given, 3 members (animation, animationTrackToBoneIndices, blendHint), 1 enum (BlendHint).
// NAME: HavokClass_Init_hkAnimationBinding_402r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ebbae0
hkClass g_StaticInit_00ebbae0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, e_9);
