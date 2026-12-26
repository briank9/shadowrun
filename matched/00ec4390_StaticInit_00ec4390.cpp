// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbAdditiveBinaryBlenderGenerator as it was in version 4.0.0-b2 of the library, at 0196f720: size not given, derived from hkbBinaryBlenderGenerator, no members of its own.
// NAME: HavokClass_Init_hkbAdditiveBinaryBlenderGenerator_400b2
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec4390
hkClass g_StaticInit_00ec4390(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
