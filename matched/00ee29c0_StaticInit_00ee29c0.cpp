// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintInstance as it was in version 4.5.0-r1 of the library, at 01985ddc: size 44 bytes, derived from hkReferencedObject, 9 members (owner, data, constraintModifiers, entities, priority, wantRuntime and 3 more), 3 enums (ConstraintPriority, InstanceType, AddReferences).
// NAME: HavokClass_Init_hkConstraintInstance_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee29c0
hkClass g_StaticInit_00ee29c0(e_0, e_1, 0x2c, 0, 0, e_5, 3, e_7, 9, 0);
