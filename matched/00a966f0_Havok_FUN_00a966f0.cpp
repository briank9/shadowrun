// STATUS: MATCH
// stock hkAgent3Bridge-style create: inlined hkpCollisionDispatcher::getNewCollisionAgent (copied from 00a8e630) with J_ on m_createFunc only
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates an old style agent for a pair in the newer stream of agents, and stores it in the entry.
// FUNCTION: 00a966f0
// NAME: hkAgent3Bridge_create
template<class T> __forceinline T J_(T x){ return x ? x : x; }

struct hkpShape { int pad[3]; int m_type; };
struct hkpCdBody { const hkpShape* m_shape; };
struct hkpContactMgr;
struct hkpCollisionAgent;
struct hkpCollisionInput;
typedef hkpCollisionAgent* (__cdecl *CreateFunc)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
  char pad_0[0x194];
  unsigned char m_agent2Types[32][32];       // 0x194
  unsigned char m_agent2TypesPred[32][32];   // 0x594
  AgentFuncs m_agent2Func[64];                // 0x994
  hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const;
};
struct hkpCollisionInput { hkpCollisionDispatcher* m_dispatcher; char pad[0xc]; char m_createPredictiveAgents; };
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
  int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
  const unsigned char (*t)[32] = (input.m_createPredictiveAgents) ? m_agent2TypesPred : m_agent2Types;
  int idx = t[ta][tb];
  return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}
struct hkpAgent3Input { const hkpCdBody* m_bodyA; const hkpCdBody* m_bodyB; const hkpCollisionInput* m_input; hkpContactMgr* m_contactMgr; };
struct hkpAgentEntry { unsigned char m_streamCommand; unsigned char m_agentType; unsigned char m_numContactPoints; unsigned char m_size; hkpCollisionAgent* m_agent; };
typedef void hkpAgentData;

hkpAgentData* Havok_FUN_00a966f0(const hkpAgent3Input& input, hkpAgentEntry* entry, hkpAgentData* freeMemory) {
  hkpCollisionAgent* agent = input.m_input->m_dispatcher->getNewCollisionAgent(*input.m_bodyA, *input.m_bodyB, *input.m_input, input.m_contactMgr);
  entry->m_agent = agent;
  entry->m_streamCommand = 6;
  entry->m_numContactPoints = 0xff;
  return freeMemory;
}
