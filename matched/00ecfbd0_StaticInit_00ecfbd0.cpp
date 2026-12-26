// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxTextureInplace as it was in version 3.3.0-b2 of the library, at 01977e20: size not given, 2 members (fileType, data).
// NAME: HavokClass_Init_hkxTextureInplace_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecfbd0
hkClass g_StaticInit_00ecfbd0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
