// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVelocityAccumulator as it was in version 3.0.0 of the library, at 01983cd0: size not given, 1 member (type), 1 enum (hkAccumulatorType).
// NAME: HavokClass_Init_hkVelocityAccumulator_300
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00edfe80
hkClass g_StaticInit_00edfe80(e_0, 0, 0, 0, 0, e_5, 1, e_7, 1, 0);
