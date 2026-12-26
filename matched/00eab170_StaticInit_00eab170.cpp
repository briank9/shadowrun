// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRealVariableSequencedData as it was in version 4.5.0-b1 of the library, at 0195d114: size not given, derived from hkbSequencedData, 3 members (samples, variableIndex, nextSample).
// NAME: HavokClass_Init_hkbRealVariableSequencedData_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eab170
hkClass g_StaticInit_00eab170(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
