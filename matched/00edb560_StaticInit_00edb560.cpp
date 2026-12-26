// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDashpotAction as it was in version 3.2.0 of the library, at 019806ac: size not given, derived from hkBinaryAction, 4 members (point, strength, damping, impulse).
// NAME: HavokClass_Init_hkDashpotAction_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb560
hkClass g_StaticInit_00edb560(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
