// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkContactPointMaterial as it was in version 3.3.0-r1 of the library, at 01975438: size not given, 4 members (userData, friction, restitution, flags), 1 enum (FlagEnum).
// NAME: HavokClass_Init_hkContactPointMaterial_330r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecc2a0
hkClass g_StaticInit_00ecc2a0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 4, 0);
