// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhysicsSystemDisplayBinding as it was in version 3.3.0-r1 of the library, at 0197707c: size not given, 2 members (bindings, system).
// NAME: HavokClass_Init_hkPhysicsSystemDisplayBinding_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece920
hkClass g_StaticInit_00ece920(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
