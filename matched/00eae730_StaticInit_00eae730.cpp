// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPairwiseCollisionFilterCollisionPair as it was in version 4.5.0-b1 of the library, at 0195f7e4: size not given, 2 members (a, b).
// NAME: HavokClass_Init_hkPairwiseCollisionFilterCollisionPair_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eae730
hkClass g_StaticInit_00eae730(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
