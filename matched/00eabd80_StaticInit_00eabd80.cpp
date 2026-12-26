// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMeshSection as it was in version 4.5.0-b1 of the library, at 0195d9a8: size not given, 4 members (vertexBuffer, indexBuffers, material, userChannels).
// NAME: HavokClass_Init_hkxMeshSection_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eabd80
hkClass g_StaticInit_00eabd80(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
