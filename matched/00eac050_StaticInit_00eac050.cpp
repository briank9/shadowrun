// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSkinBinding as it was in version 4.5.0-b1 of the library, at 0195dbc4: size not given, 4 members (mesh, mapping, bindPose, initSkinTransform).
// NAME: HavokClass_Init_hkxSkinBinding_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eac050
hkClass g_StaticInit_00eac050(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
