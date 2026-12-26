// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTyremarkPoint as it was in version 4.0.0-b2 of the library, at 01972204: size not given, 2 members (pointLeft, pointRight).
// NAME: HavokClass_Init_hkTyremarkPoint_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec7e30
hkClass g_StaticInit_00ec7e30(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
