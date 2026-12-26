// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbAdditiveBinaryBlenderGenerator as it was in version 4.0.0-b1 of the library, at 01972714: size not given, derived from hkbBinaryBlenderGenerator, no members of its own.
// NAME: HavokClass_Init_hkbAdditiveBinaryBlenderGenerator_400b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec8500
hkClass g_StaticInit_00ec8500(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
