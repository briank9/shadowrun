// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbVariableSetTarget as it was in version 4.0.0-b2 of the library, at 0196fb7c: size not given, 4 members (object, memberName, arrayIndex, memberIndex).
// NAME: HavokClass_Init_hkbVariableSetTarget_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec49a0
hkClass g_StaticInit_00ec49a0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
