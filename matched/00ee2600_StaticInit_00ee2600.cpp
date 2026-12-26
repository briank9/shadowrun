// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldCinfo as it was in version 4.5.0-r1 of the library, at 01985b30: size 208 bytes, derived from hkReferencedObject, 39 members (gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, broadPhaseWorldAabb, collisionTolerance and 33 more), 4 enums (SolverType, SimulationType, ContactPointGeneration, BroadPhaseBorderBehaviour).
// NAME: HavokClass_Init_hkWorldCinfo_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ee2600
hkClass g_StaticInit_00ee2600(e_0, e_1, 0xd0, 0, 0, e_5, 4, e_7, 0x27, e_9);
