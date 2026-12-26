// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbGetUpModifier as it was in version 4.0.0-b1 of the library, at 019728a0: size not given, derived from hkbModifier, 7 members (blendSpeed, raycastLayer, updateProxyPositionEvent, animFrame, ragdollFrame, initNextModify and 1 more).
// NAME: HavokClass_Init_hkbGetUpModifier_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8720
hkClass g_StaticInit_00ec8720(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
