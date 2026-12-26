// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPairwiseCollisionFilterCollisionPair as it was in version 4.0.3-r1 of the library, at 01968bd4: size not given, 2 members (a, b).
// NAME: HavokClass_Init_hkPairwiseCollisionFilterCollisionPair_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb170
hkClass g_StaticInit_00ebb170(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
