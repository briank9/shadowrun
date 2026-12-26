// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhysicsSystem as it was in version 3.3.0-r1 of the library, at 01976bfc: size not given, derived from hkReferencedObject, 6 members (rigidBodies, constraints, actions, phantoms, name, userData).
// NAME: HavokClass_Init_hkPhysicsSystem_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece2f0
hkClass g_StaticInit_00ece2f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
