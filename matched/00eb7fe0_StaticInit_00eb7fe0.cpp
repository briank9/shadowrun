// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbGetUpModifier as it was in version 4.0.3-r1 of the library, at 019667b0: size not given, derived from hkbModifier, 4 members (duration, initNextModify, timeSinceBegin, timeStep).
// NAME: HavokClass_Init_hkbGetUpModifier_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb7fe0
hkClass g_StaticInit_00eb7fe0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, e_9);
