// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Passes the linear cast on to each child collision agent.
struct Agent { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(float a, float b, int c); };
struct Ent { int key; Agent* m_agent; };
struct A { char pad[0xc]; Ent* m_data; int m_size; void vf09(float a, float b, int c); };
// FUNCTION: 00a89710
void A::vf09(float a, float b, int c) { for (int i = 0; i < m_size; i++) { m_data[i].m_agent->v9(a, b, c); } }
