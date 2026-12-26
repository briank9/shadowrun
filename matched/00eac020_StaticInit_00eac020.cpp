// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxScene as it was in version 4.5.0-b1 of the library, at 0195dba0: size not given, 12 members (modeller, asset, sceneLength, rootNode, cameras, lights and 6 more).
// NAME: HavokClass_Init_hkxScene_450b1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eac020
hkClass g_StaticInit_00eac020(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, e_9);
