// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbNode as it was in version 4.5.0-b1 of the library, at 0195cf88: size not given, derived from hkReferencedObject, 2 members (name, variableBindingSet), 1 enum (GetChildrenFlagBits).
// NAME: HavokClass_Init_hkbNode_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaaf60
hkClass g_StaticInit_00eaaf60(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 2, 0);
