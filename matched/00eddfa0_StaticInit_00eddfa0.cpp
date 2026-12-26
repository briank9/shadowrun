// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldCinfo as it was in version 3.1.0 of the library, at 019825e4: size not given, derived from hkReferencedObject, 25 members (gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, broadPhaseWorldAabb, collisionTolerance and 19 more), 4 enums (SolverType, SimulationType, ContactPointGeneration, BroadPhaseBorderBehaviour).
// NAME: HavokClass_Init_hkWorldCinfo_310
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eddfa0
hkClass g_StaticInit_00eddfa0(e_0, e_1, 0, 0, 0, e_5, 4, e_7, 0x19, e_9);
