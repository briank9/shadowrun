// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for convex shape against list of convex shapes in the collision dispatcher (convex type 1 and convex list type 17, all orders).
// NAME: hkConvexListAgent_register_00a862c0
typedef void (*AgentFunc)();

struct AgentFuncs {
    AgentFunc m_createFunc;
    AgentFunc m_getPenetrationsFunc;
    AgentFunc m_getClosestPointFunc;
    AgentFunc m_linearCastFunc;
    bool m_isFlipped;
    bool m_isPredictive;
};

struct hkCollisionDispatcher {
    void registerCollisionAgent(AgentFuncs& f, int typeA, int typeB);
};

void Sym_createAgent();
void Sym_getPenetrations();
void Sym_getClosestPoints();
void Sym_linearCast();
void A1_createAgent();
void A2_createAgent();
void Agent_getPenetrations();
void Agent_getClosestPoints();
void Agent_linearCast();

// FUNCTION: 00a862c0
void Havok_RegisterShapeAgents(hkCollisionDispatcher* dispatcher)
{
    {
        AgentFuncs af;
        af.m_createFunc = Sym_createAgent;
        af.m_getPenetrationsFunc = Sym_getPenetrations;
        af.m_getClosestPointFunc = Sym_getClosestPoints;
        af.m_linearCastFunc = Sym_linearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x11, 1);
    }
    {
        AgentFuncs af;
        af.m_createFunc = A1_createAgent;
        af.m_getPenetrationsFunc = Agent_getPenetrations;
        af.m_getClosestPointFunc = Agent_getClosestPoints;
        af.m_linearCastFunc = Agent_linearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 1, 0x11);
    }
    {
        AgentFuncs af;
        af.m_createFunc = A2_createAgent;
        af.m_getPenetrationsFunc = Agent_getPenetrations;
        af.m_getClosestPointFunc = Agent_getClosestPoints;
        af.m_linearCastFunc = Agent_linearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x11, 0x11);
    }
}
