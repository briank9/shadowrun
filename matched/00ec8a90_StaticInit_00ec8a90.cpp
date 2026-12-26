// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlendingTransition as it was in version 4.0.0-b1 of the library, at 01972b04: size not given, derived from hkbTransition, 6 members (duration, flags, heldFromPose, heldWorldFromModel, heldFromSkeleton, heldMotion), 1 enum (FlagsBT).
// NAME: HavokClass_Init_hkbBlendingTransition_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec8a90
hkClass g_StaticInit_00ec8a90(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 6, 0);
