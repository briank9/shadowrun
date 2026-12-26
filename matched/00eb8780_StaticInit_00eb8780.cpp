// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkContactPointMaterial as it was in version 4.0.3-r1 of the library, at 01966d2c: size not given, 4 members (userData, friction, restitution, flags), 1 enum (FlagEnum).
// NAME: HavokClass_Init_hkContactPointMaterial_403r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb8780
hkClass g_StaticInit_00eb8780(e_0, 0, 0, 0, 0, e_5, 1, e_7, 4, 0);
