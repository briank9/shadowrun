// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxScene as it was in version 3.1.0 of the library, at 019814e0: size not given, 11 members (modeller, asset, sceneLength, rootNode, cameras, lights and 5 more).
// NAME: HavokClass_Init_hkxScene_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc880
hkClass g_StaticInit_00edc880(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, 0);
