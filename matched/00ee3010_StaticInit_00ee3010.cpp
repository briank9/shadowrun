// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppCodeReindexedTerminal as it was in version 4.5.0-r1 of the library, at 019860a8: size 8 bytes, 2 members (origShapeKey, reindexedShapeKey).
// NAME: HavokClass_Init_hkMoppCodeReindexedTerminal_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3010
hkClass g_StaticInit_00ee3010(e_0, 0, 8, 0, 0, 0, 0, e_7, 2, 0);
