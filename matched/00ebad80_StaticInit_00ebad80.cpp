// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldCinfo as it was in version 4.0.3-r1 of the library, at 019688e0: size not given, derived from hkReferencedObject, 27 members (gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, broadPhaseWorldAabb, collisionTolerance and 21 more), 4 enums (SolverType, SimulationType, ContactPointGeneration, BroadPhaseBorderBehaviour).
// NAME: HavokClass_Init_hkWorldCinfo_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ebad80
hkClass g_StaticInit_00ebad80(e_0, e_1, 0, 0, 0, e_5, 4, e_7, 0x1b, e_9);
