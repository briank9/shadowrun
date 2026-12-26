// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbVariableSetTarget as it was in version 4.5.0-b1 of the library, at 0195d330: size not given, 4 members (object, memberName, arrayIndex, memberIndex).
// NAME: HavokClass_Init_hkbVariableSetTarget_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eab460
hkClass g_StaticInit_00eab460(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
