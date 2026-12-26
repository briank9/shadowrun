// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachine as it was in version 4.0.0-b2 of the library, at 0196faec: size not given, derived from hkbGenerator, 12 members (enterStartStateOnBegin, startState, eventToSendWhenStateOrTransitionChanges, states, globalTransitions, state and 6 more).
// NAME: HavokClass_Init_hkbStateMachine_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec48d0
hkClass g_StaticInit_00ec48d0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xc, e_9);
