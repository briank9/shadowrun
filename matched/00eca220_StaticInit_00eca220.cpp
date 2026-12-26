// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintInstance as it was in version 4.0.0-b1 of the library, at 01973c2c: size not given, derived from hkReferencedObject, 8 members (owner, data, entities, priority, wantRuntime, name and 2 more), 3 enums (ConstraintPriority, Type, AddReferences).
// NAME: HavokClass_Init_hkConstraintInstance_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eca220
hkClass g_StaticInit_00eca220(e_0, e_1, 0, 0, 0, e_5, 3, e_7, 8, 0);
