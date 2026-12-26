// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachine as it was in version 4.5.0-b1 of the library, at 0195d234: size not given, derived from hkbGenerator, 17 members (eventToSendWhenStateOrTransitionChanges, startState, returnToPreviousStateEventId, randomTransitionEventId, enterStartStateOnActivate, randomStartState and 11 more).
// NAME: HavokClass_Init_hkbStateMachine_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eab2f0
hkClass g_StaticInit_00eab2f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x11, e_9);
