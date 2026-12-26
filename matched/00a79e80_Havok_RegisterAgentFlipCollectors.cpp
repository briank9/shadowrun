// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for capsule against triangle in the collision dispatcher (shape types 5 and 7, both orders).
// NAME: hkCapsuleTriangleAgent_register_00a79e80
typedef void (*AgentFunc)();

struct AgentFuncs {
    AgentFunc m_createFunc;
    AgentFunc m_getPenetrationsFunc;
    AgentFunc m_getClosestPointsFunc;
    AgentFunc m_linearCastFunc;
    bool m_isFlipped;
    bool m_isPredictive;
};

struct hkCollisionDispatcher {
    void registerCollisionAgent(AgentFuncs& f, int typeA, int typeB);
};

void Agent_CreateFlipped();
void Agent_GetPenetrationsFlipped();
void Agent_GetClosestPointsFlipped();
void Agent_LinearCastFlipped();
void Agent_Create();
void Agent_GetPenetrations();
void Agent_GetClosestPoints();
void Agent_LinearCast();

// FUNCTION: 00a79e80
void Havok_RegisterAgentFlipCollectors(hkCollisionDispatcher* dispatcher)
{
    AgentFuncs af;
    af.m_createFunc = Agent_CreateFlipped;
    af.m_getPenetrationsFunc = Agent_GetPenetrationsFlipped;
    af.m_getClosestPointsFunc = Agent_GetClosestPointsFlipped;
    af.m_linearCastFunc = Agent_LinearCastFlipped;
    af.m_isFlipped = true;
    af.m_isPredictive = false;
    dispatcher->registerCollisionAgent(af, 5, 7);

    af.m_createFunc = Agent_Create;
    af.m_getPenetrationsFunc = Agent_GetPenetrations;
    af.m_getClosestPointsFunc = Agent_GetClosestPoints;
    af.m_linearCastFunc = Agent_LinearCast;
    af.m_isFlipped = false;
    af.m_isPredictive = false;
    dispatcher->registerCollisionAgent(af, 7, 5);
}
