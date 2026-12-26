// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPairwiseCollisionFilterCollisionPair as it was in version 3.1.0 of the library, at 019828d8: size not given, 2 members (a, b).
// NAME: HavokClass_Init_hkPairwiseCollisionFilterCollisionPair_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ede390
hkClass g_StaticInit_00ede390(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
