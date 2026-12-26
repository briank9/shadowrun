// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAttributeGroup as it was in version 4.0.0-b2 of the library, at 0196feb8: size not given, 2 members (name, attributes).
// NAME: HavokClass_Init_hkxAttributeGroup_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4e40
hkClass g_StaticInit_00ec4e40(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
