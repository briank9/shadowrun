// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxLight as it was in version 3.3.0-a2 of the library, at 0197caa0: size not given, 5 members (type, position, direction, color, angle), 1 enum (LightType).
// NAME: HavokClass_Init_hkxLight_330a2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed63c0
hkClass g_StaticInit_00ed63c0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 5, 0);
