// STATUS: MATCH
// DOES: [Physics] Runs the stored agents of all bodies near the phantom with a manager that keeps no contacts (Probably: updates them).
// NAME: hkCachingShapePhantom_ensureDeterministicOrder_00abe720
struct Input { int a, b, c, d, e; };
struct hkReferencedObject {
  short m_memSizeAndFlags;
  short m_referenceCount;
  hkReferencedObject() { m_referenceCount = 1; }
  virtual void dummy();
};
struct hkConstraintOwner : hkReferencedObject {
  int m_data[4];
  hkConstraintOwner() {}
  virtual void addConstraintInfo();
};
struct Agent {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void process(void* body, void* data, Input* in, hkConstraintOwner* owner);
};
struct AgentEntry { Agent* agent; void* data; };
struct World { char pad_0[0x68]; Input* input; };

struct CustomCachingShapePhantom {
  virtual void vf00();
  int pad_4;
  World* m_world;
  int pad_c;
  char m_body[0x120];
  AgentEntry* m_agents;
  int m_numAgents;
  void vf0A();
};

// FUNCTION: 00abe720
void CustomCachingShapePhantom::vf0A()
{
  Input* src = m_world->input;
  Input in;
  in.a = src->a; in.b = src->b; in.c = src->c; in.d = src->d; in.e = src->e;
  hkConstraintOwner owner;
  for (int i = 0; i < m_numAgents; i++) {
    AgentEntry& e = m_agents[i];
    e.agent->process(m_body, e.data, &in, &owner);
  }
}
