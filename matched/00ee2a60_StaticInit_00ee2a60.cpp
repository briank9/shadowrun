// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCallbackConstraintMotor as it was in version 4.5.0-r1 of the library, at 01985e48: size 40 bytes, derived from hkLimitedForceConstraintMotor, 5 members (callbackFunc, callbackType, userData0, userData1, userData2), 1 enum (CallbackType).
// NAME: HavokClass_Init_hkCallbackConstraintMotor_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2a60
hkClass g_StaticInit_00ee2a60(e_0, e_1, 0x28, 0, 0, e_5, 1, e_7, 5, 0);
