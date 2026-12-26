// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxScene as it was in version 4.1.0-b1 of the library, at 019640bc: size not given, 12 members (modeller, asset, sceneLength, rootNode, cameras, lights and 6 more).
// NAME: HavokClass_Init_hkxScene_410b1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb4af0
hkClass g_StaticInit_00eb4af0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, e_9);
