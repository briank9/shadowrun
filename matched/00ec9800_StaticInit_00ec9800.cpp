// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkNullCollisionFilter as it was in version 4.0.0-b1 of the library, at 019734b8: size not given, derived from hkCollisionFilter, no members of its own.
// NAME: HavokClass_Init_hkNullCollisionFilter_400b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec9800
hkClass g_StaticInit_00ec9800(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
