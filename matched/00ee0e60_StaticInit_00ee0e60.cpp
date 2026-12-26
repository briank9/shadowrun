// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstrainedSystemFilter as it was in version 3.0.0 of the library, at 0198487c: size not given, derived from hkCollisionFilter, no members of its own.
// NAME: HavokClass_Init_hkConstrainedSystemFilter_300
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee0e60
hkClass g_StaticInit_00ee0e60(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
