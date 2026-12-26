// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMaterial as it was in version 3.3.0-b2 of the library, at 019788d0: size not given, 3 members (responseType, friction, restitution), 1 enum (ResponseType).
// NAME: HavokClass_Init_hkMaterial_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed0a40
hkClass g_StaticInit_00ed0a40(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, 0);
