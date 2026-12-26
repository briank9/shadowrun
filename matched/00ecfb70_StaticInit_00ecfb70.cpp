// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterialEffect as it was in version 3.3.0-b2 of the library, at 01977dd8: size not given, 3 members (name, type, data), 1 enum (EffectType).
// NAME: HavokClass_Init_hkxMaterialEffect_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecfb70
hkClass g_StaticInit_00ecfb70(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, 0);
