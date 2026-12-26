// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionStatusAxisStatus as it was in version 4.1.0-b1 of the library, at 01965f88: size not given, 9 members (forward_slip_velocity, side_slip_velocity, skid_energy_density, side_force, delayed_forward_impulse, sideRhs and 3 more).
// NAME: HavokClass_Init_hkVehicleFrictionStatusAxisStatus_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb74e0
hkClass g_StaticInit_00eb74e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
