// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldCinfo as it was in version 3.0.0 of the library, at 01984684: size not given, derived from hkReferencedObject, 23 members (gravity, broadPhaseQuerySize, broadPhaseWorldAabb, collisionTolerance, collisionFilter, expectedMaxLinearVelocity and 17 more), 3 enums (SolverType, SimulationType, ContactPointGeneration).
// NAME: HavokClass_Init_hkWorldCinfo_300
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee0bc0
hkClass g_StaticInit_00ee0bc0(e_0, e_1, 0, 0, 0, e_5, 3, e_7, 0x17, 0);
