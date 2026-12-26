// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbVariableSet as it was in version 4.0.3-r1 of the library, at 01966b58: size not given, derived from hkReferencedObject, 1 member (variables), 1 enum (VariableType).
// NAME: HavokClass_Init_hkbVariableSet_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb84f0
hkClass g_StaticInit_00eb84f0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 1, 0);
