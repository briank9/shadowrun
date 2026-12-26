// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for multi sphere in the collision dispatcher (multi sphere type 16 with every type, both orders).
// NAME: hkMultiSphereAgent_register_00a924e0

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
void Agent_createAgent();
void Agent_getPenetrations();
void Agent_getClosestPoints();
void Agent_linearCast();

// FUNCTION: 00a924e0
void Havok_InitFlipCollectors(hkCollisionDispatcher* dispatcher)
{
    {
        AgentFuncs af;
        af.m_createFunc = Sym_createAgent;
        af.m_getPenetrationsFunc = Sym_getPenetrations;
        af.m_getClosestPointFunc = Sym_getClosestPoints;
        af.m_linearCastFunc = Sym_linearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, -1, 0x10);
    }
    {
        AgentFuncs af;
        af.m_createFunc = Agent_createAgent;
        af.m_getPenetrationsFunc = Agent_getPenetrations;
        af.m_getClosestPointFunc = Agent_getClosestPoints;
        af.m_linearCastFunc = Agent_linearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x10, -1);
    }
}
