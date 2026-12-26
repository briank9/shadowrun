// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbVariableSet as it was in version 4.0.0-r1 of the library, at 0196cbd0: size not given, 2 members (variables, isFromPackfile).
// NAME: HavokClass_Init_hkbVariableSet_400r1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec0890
hkClass g_StaticInit_00ec0890(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, e_9);
