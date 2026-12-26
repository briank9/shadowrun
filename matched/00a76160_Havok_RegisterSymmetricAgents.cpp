// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for multi ray against convex shape in the collision dispatcher (shape types 1 and 20, both orders).
// NAME: hkMultiRayConvexAgent_register_00a76160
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

// FUNCTION: 00a76160
void Havok_RegisterSymmetricAgents(hkCollisionDispatcher* dispatcher)
{
    {
        AgentFuncs af;
        af.createFunc = Agent_CreateFlipped;
        af.getPenetrationsFunc = Agent_GetPenetrationsFlipped;
        af.getClosestPointsFunc = Agent_GetClosestPointsFlipped;
        af.linearCastFunc = Agent_LinearCastFlipped;
        af.isFlipped = true;
        af.isPredictive = true;
        dispatcher->registerCollisionAgent(af, 1, 0x14);
    }
    {
        AgentFuncs af;
        af.createFunc = Agent_Create;
        af.getPenetrationsFunc = Agent_GetPenetrations;
        af.getClosestPointsFunc = Agent_GetClosestPoints;
        af.linearCastFunc = Agent_LinearCast;
        af.isFlipped = false;
        af.isPredictive = true;
        dispatcher->registerCollisionAgent(af, 0x14, 1);
    }
}
