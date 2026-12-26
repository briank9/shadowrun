// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxLight as it was in version 3.3.0-b2 of the library, at 01977d6c: size not given, 5 members (type, position, direction, color, angle), 1 enum (LightType).
// NAME: HavokClass_Init_hkxLight_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecfad0
hkClass g_StaticInit_00ecfad0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 5, 0);
