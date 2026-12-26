// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlenderGeneratorChild as it was in version 4.5.0-b1 of the library, at 0195cac0: size not given, derived from hkReferencedObject, 5 members (generator, weight, worldFromModelWeight, boneWeights, operandType), 1 enum (BlenderOperandType).
// NAME: HavokClass_Init_hkbBlenderGeneratorChild_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eaa8d0
hkClass g_StaticInit_00eaa8d0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 5, e_9);
