// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldObject as it was in version 3.3.0-a2 of the library, at 0197e048: size not given, derived from hkReferencedObject, 5 members (world, userData, name, collidable, properties), 1 enum (BroadPhaseType).
// NAME: HavokClass_Init_hkWorldObject_330a2
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed8130
hkClass g_StaticInit_00ed8130(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 5, 0);
