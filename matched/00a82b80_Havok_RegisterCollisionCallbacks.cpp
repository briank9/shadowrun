// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for convex against convex in the collision dispatcher (shape types 1 and 1, the version that looks ahead).
// NAME: hkPredGskfAgent_register_00a82b80
// Havok_RegisterCollisionCallbacks: register an agent's four functions (not flipped, not predictive) for shape type
// pair (1, 1) with the dispatcher.
struct hkCollisionDispatcher;
typedef void* (*CreateFunc)();
struct AgentFuncs {
  void* m_createFunc;                                  // +0x00
  void* m_getPenetrationsFunc;                         // +0x04
  void* m_getClosestPointFunc;                         // +0x08
  void* m_linearCastFunc;                              // +0x0c
  bool m_isFlipped;                                    // +0x10
  bool m_isPredictive;                                 // +0x11
};
struct hkCollisionDispatcher { void registerCollisionAgent(AgentFuncs& f, int typeA, int typeB); };
void createAgent(); void getPenetrations(); void getClosestPoints(); void linearCast();

// FUNCTION: 00a82b80
void registerAgent(hkCollisionDispatcher* dispatcher) {
  AgentFuncs af;
  af.m_createFunc = (void*)createAgent;
  af.m_getPenetrationsFunc = (void*)getPenetrations;
  af.m_getClosestPointFunc = (void*)getClosestPoints;
  af.m_linearCastFunc = (void*)linearCast;
  af.m_isFlipped = false;
  af.m_isPredictive = true;
  dispatcher->registerCollisionAgent(af, 1, 1);
}

