// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainMapperTarget as it was in version 4.1.0-r1 of the library, at 019629d0: size not given, 2 members (chain, infoIndex).
// NAME: HavokClass_Init_hkPoweredChainMapperTarget_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb2b80
hkClass g_StaticInit_00eb2b80(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
