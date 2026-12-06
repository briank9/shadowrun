// STATUS: MATCH
typedef void (*Func)();

struct AgentFuncs {
    Func createFunc;
    Func getPenetrationsFunc;
    Func getClosestPointsFunc;
    Func linearCastFunc;
    bool isFlipped;
    bool isPredictive;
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

// FUNCTION: 00a77f20
void Havok_RegisterCollectorTable(hkCollisionDispatcher* dispatcher)
{
    {
        AgentFuncs af;
        af.createFunc = Agent_CreateFlipped;
        af.getPenetrationsFunc = Agent_GetPenetrationsFlipped;
        af.getClosestPointsFunc = Agent_GetClosestPointsFlipped;
        af.linearCastFunc = Agent_LinearCastFlipped;
        af.isFlipped = true;
        af.isPredictive = false;
        dispatcher->registerCollisionAgent(af, 5, 0x10);
    }
    {
        AgentFuncs af;
        af.createFunc = Agent_Create;
        af.getPenetrationsFunc = Agent_GetPenetrations;
        af.getClosestPointsFunc = Agent_GetClosestPoints;
        af.linearCastFunc = Agent_LinearCast;
        af.isFlipped = false;
        af.isPredictive = false;
        dispatcher->registerCollisionAgent(af, 0x10, 5);
    }
}
