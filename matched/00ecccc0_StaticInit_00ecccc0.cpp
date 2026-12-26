// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkNullCollisionFilter as it was in version 3.3.0-r1 of the library, at 01975b88: size not given, derived from hkCollisionFilter, no members of its own.
// NAME: HavokClass_Init_hkNullCollisionFilter_330r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ecccc0
hkClass g_StaticInit_00ecccc0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
