// STATUS: MATCH
// DOES: [Physics] Adds a body to a chain with ball joints: works out the joint point in both bodies.
// NAME: hkConstraintChainUtil_AddBallSocketLink_00b66930
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  void InvTransform(const float* m, const float* p);
};
struct Collidable {
  char pad_0[0x10];
  signed char m_ownerOffset;
  char pad_11[0x18 - 0x11];
  char m_type;
  void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct Entity { char pad_0[0x10]; Collidable m_collidable; };
struct Body { char pad_0[0xb0]; float m_transform[16]; };
inline Body* GetBody(Entity* e) {
  Collidable* c = &e->m_collidable;
  return c->m_type == 1 ? (Body*)c->getOwner() : 0;
}
struct Sink { void Add(const Vec4& a, const Vec4& b); };
struct Phantom {
  char pad_0[0xc];
  Sink* m_sink;
  char pad_10[0x2c - 0x10];
  Entity** m_data;
  int m_size;
  void Append(Entity* e);
};
// FUNCTION: 00b66930
void FUN_00b66930(Phantom* ph, Entity* e, const float* p)
{
  Sink* sink = ph->m_sink;
  Body* b0 = GetBody(ph->m_data[ph->m_size - 1]);
  Body* b1 = GetBody(e);
  Vec4 v[2];
  v[0].InvTransform(b0->m_transform, p);
  v[1].InvTransform(b1->m_transform, p);
  sink->Add(v[0], v[1]);
  ph->Append(e);
}
