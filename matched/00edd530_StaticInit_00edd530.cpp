// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMaterial as it was in version 3.1.0 of the library, at 01981e4c: size not given, 3 members (responseType, friction, restitution), 1 enum (ResponseType).
// NAME: HavokClass_Init_hkMaterial_310
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00edd530
hkClass g_StaticInit_00edd530(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, 0);
