// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationBinding as it was in version 4.0.0-b1 of the library, at 01972348: size not given, 3 members (animation, animationTrackToBoneIndices, blendHint), 1 enum (BlendHint).
// NAME: HavokClass_Init_hkAnimationBinding_400b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ec7ff0
hkClass g_StaticInit_00ec7ff0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, e_9);
