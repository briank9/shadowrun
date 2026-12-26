// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexVectorDataChannel as it was in version 4.5.0-b1 of the library, at 0195dac8: size not given, 1 member (perVertexVectors).
// NAME: HavokClass_Init_hkxVertexVectorDataChannel_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eabf00
hkClass g_StaticInit_00eabf00(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
