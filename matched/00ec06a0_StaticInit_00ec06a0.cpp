// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbModifierSequence as it was in version 4.0.0-r1 of the library, at 0196ca68: size not given, derived from hkbModifier, 1 member (modifiers).
// NAME: HavokClass_Init_hkbModifierSequence_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec06a0
hkClass g_StaticInit_00ec06a0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
