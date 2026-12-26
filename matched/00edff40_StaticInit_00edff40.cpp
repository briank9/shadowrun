// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionStatusAxisStatus as it was in version 3.0.0 of the library, at 01983d60: size not given, 7 members (forward_slip_velocity, side_slip_velocity, skid_energy_density, side_force, delayed_forward_impulse, sideRhs and 1 more).
// NAME: HavokClass_Init_hkVehicleFrictionStatusAxisStatus_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edff40
hkClass g_StaticInit_00edff40(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
