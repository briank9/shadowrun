// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbAttributeModifier as it was in version 4.1.0-r1 of the library, at 019603b4: size not given, derived from hkbModifier, 2 members (attributes, attributeIndices).
// NAME: HavokClass_Init_hkbAttributeModifier_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaf720
hkClass g_StaticInit_00eaf720(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
