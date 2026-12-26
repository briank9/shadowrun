// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintDataAtoms as it was in version 4.5.0-r1 of the library, at 01985884: size 192 bytes, 7 members (transforms, motor, friction, ang, lin0, lin1 and 1 more), 1 enum (Axis).
// NAME: HavokClass_Init_hkPrismaticConstraintDataAtoms_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2230
hkClass g_StaticInit_00ee2230(e_0, 0, 0xc0, 0, 0, e_5, 1, e_7, 7, 0);
