// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbSharedModifier as it was in version 4.0.0-b1 of the library, at 01972a08: size not given, derived from hkbModifier, 6 members (mode, activeCount, evaluateCount, modifier, poseLocal, worldFromModel), 1 enum (EvaluateModeSAM).
// NAME: HavokClass_Init_hkbSharedModifier_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec8930
hkClass g_StaticInit_00ec8930(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 6, 0);
