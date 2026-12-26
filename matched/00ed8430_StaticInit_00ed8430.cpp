// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotorAction as it was in version 3.3.0-a2 of the library, at 0197e288: size not given, derived from hkUnaryAction, 4 members (axis, spinRate, gain, active).
// NAME: HavokClass_Init_hkMotorAction_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed8430
hkClass g_StaticInit_00ed8430(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
