// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintMotor as it was in version 3.3.0-r1 of the library, at 0197680c: size not given, derived from hkReferencedObject, no members of its own, 1 enum (Type).
// NAME: HavokClass_Init_hkConstraintMotor_330r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ecddb0
hkClass g_StaticInit_00ecddb0(e_0, e_1, 0, 0, 0, e_5, 1, 0, 0, 0);
