// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbVariableSetTarget as it was in version 4.0.0-b1 of the library, at 01972b28: size not given, 3 members (nodeName, memberName, arrayIndex).
// NAME: HavokClass_Init_hkbVariableSetTarget_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8ac0
hkClass g_StaticInit_00ec8ac0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
