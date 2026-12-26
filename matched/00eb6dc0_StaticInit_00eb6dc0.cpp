// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotorAction as it was in version 4.1.0-b1 of the library, at 01965a30: size not given, derived from hkUnaryAction, 4 members (axis, spinRate, gain, active).
// NAME: HavokClass_Init_hkMotorAction_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb6dc0
hkClass g_StaticInit_00eb6dc0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
