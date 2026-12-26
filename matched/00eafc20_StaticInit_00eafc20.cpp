// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachine as it was in version 4.1.0-r1 of the library, at 0196075c: size not given, derived from hkbGenerator, 16 members (eventToSendWhenStateOrTransitionChanges, startState, returnToPreviousStateEventId, randomTransitionEventId, enterStartStateOnBegin, randomStartState and 10 more).
// NAME: HavokClass_Init_hkbStateMachine_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eafc20
hkClass g_StaticInit_00eafc20(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x10, e_9);
