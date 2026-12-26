// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMaterial as it was in version 4.0.0-b1 of the library, at 01973b78: size not given, 3 members (responseType, friction, restitution), 1 enum (ResponseType).
// NAME: HavokClass_Init_hkMaterial_400b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eca120
hkClass g_StaticInit_00eca120(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, 0);
