// STATUS: MATCH
// DOES: [Physics] Enters the functions for shapes with a search tree in the table of the collision dispatcher.
// NAME: hkBvTreeAgent3_registerAgent3
typedef void (*Callback)();
struct __declspec(align(16)) AgentFuncs {
  Callback create, destroy;
  Callback other[8];
  Callback process;
  bool predictive, symmetric;
};
struct hkCollisionDispatcher {
  int registerAgent(const AgentFuncs &funcs, int typeA, int typeB);
};

void createBvTree();
void processBvTree();
void destroyBvTree();

// FUNCTION: 00af62a0
void Dispatch_RegisterDefaultCallbacks(hkCollisionDispatcher *dispatcher) {
  AgentFuncs f;
  f.symmetric = false;
  f.other[5] = 0;
  f.other[6] = 0;
  f.other[7] = 0;
  f.other[0] = 0;
  f.other[1] = 0;
  f.other[2] = 0;
  f.other[3] = 0;
  f.other[4] = 0;
  f.create = createBvTree;
  f.process = processBvTree;
  f.destroy = destroyBvTree;
  f.predictive = true;
  dispatcher->registerAgent(f, -1, 11);
}
