// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinearParametricCurve as it was in version 4.1.0-r1 of the library, at 01961ed8: size not given, derived from hkParametricCurve, 5 members (smoothingFactor, closedLoop, dirNotParallelToTangentAlongWholePath, points, distance).
// NAME: HavokClass_Init_hkLinearParametricCurve_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb1c80
hkClass g_StaticInit_00eb1c80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
