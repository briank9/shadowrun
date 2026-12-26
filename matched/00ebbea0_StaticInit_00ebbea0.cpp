// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBehavior as it was in version 4.0.2-r1 of the library, at 019695ac: size not given, 5 members (rootGenerator, variableSet, isClone, activeNodes, activeNodeToIndexMap).
// NAME: HavokClass_Init_hkbBehavior_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebbea0
hkClass g_StaticInit_00ebbea0(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
