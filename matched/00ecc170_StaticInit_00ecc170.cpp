// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkClassMember as it was in version 3.3.0-r1 of the library, at 01975360: size not given, 8 members (name, class, enum, type, subtype, cArraySize and 2 more), 3 enums (Type, Flags, Range).
// NAME: HavokClass_Init_hkClassMember_330r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecc170
hkClass g_StaticInit_00ecc170(e_0, 0, 0, 0, 0, e_5, 3, e_7, 8, 0);
