// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhysicsSystem as it was in version 4.5.0-b1 of the library, at 0195f484: size not given, derived from hkReferencedObject, 7 members (rigidBodies, constraints, actions, phantoms, name, userData and 1 more).
// NAME: HavokClass_Init_hkPhysicsSystem_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eae280
hkClass g_StaticInit_00eae280(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, e_9);
