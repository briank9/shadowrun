// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for shape tree with a stream of small agents in the collision dispatcher (shape tree type 19 with convex list type 17, both orders).
// NAME: hkBvTreeStreamAgent_register_00a73450
typedef void* (*CreateFunc)(void*, void*, void*, void*);
typedef void (*GetPenetrationsFunc)(void*, void*, void*, void*);
typedef void (*GetClosestPointsFunc)(void*, void*, void*, void*);
typedef void (*LinearCastFunc)(void*, void*, void*, void*, void*);

struct AgentFuncs {
    CreateFunc m_createFunc;
    GetPenetrationsFunc m_getPenetrationsFunc;
    GetClosestPointsFunc m_getClosestPointFunc;
    LinearCastFunc m_linearCastFunc;
    bool m_isFlipped;
    bool m_isPredictive;
};

struct hkCollisionDispatcher {
    void registerCollisionAgent(AgentFuncs& f, int typeA, int typeB);
};

void* FlipAgent_createAgent(void*, void*, void*, void*);
void FlipAgent_staticGetPenetrations(void*, void*, void*, void*);
void FlipAgent_staticGetClosestPoints(void*, void*, void*, void*);
void FlipAgent_staticLinearCast(void*, void*, void*, void*, void*);
void* Agent_createAgent(void*, void*, void*, void*);
void Agent_staticGetPenetrations(void*, void*, void*, void*);
void Agent_staticGetClosestPoints(void*, void*, void*, void*);
void Agent_staticLinearCast(void*, void*, void*, void*, void*);

// FUNCTION: 00a73450
void Havok_RegisterSymmetricFlipAgents(hkCollisionDispatcher* dispatcher)
{
    {
        AgentFuncs af;
        af.m_createFunc = FlipAgent_createAgent;
        af.m_getPenetrationsFunc = FlipAgent_staticGetPenetrations;
        af.m_getClosestPointFunc = FlipAgent_staticGetClosestPoints;
        af.m_linearCastFunc = FlipAgent_staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x13, 0x11);
    }
    {
        AgentFuncs af;
        af.m_createFunc = Agent_createAgent;
        af.m_getPenetrationsFunc = Agent_staticGetPenetrations;
        af.m_getClosestPointFunc = Agent_staticGetClosestPoints;
        af.m_linearCastFunc = Agent_staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x11, 0x13);
    }
}
