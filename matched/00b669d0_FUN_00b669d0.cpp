// STATUS: MATCH
// DOES: [Physics] Adds a body to a chain with motors: works out the joint point and the relative rotation, with three motors.
// NAME: hkConstraintChainUtil_AddPoweredLink_00b669d0
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  void InvTransform(const float* m, const float* p);
};
struct __declspec(align(16)) Quat2 {
  float q[8];
  void SetMul(const float* a, const float* b);
};
struct Collidable {
  char pad_0[0x10];
  signed char m_ownerOffset;
  char pad_11[0x18 - 0x11];
  char m_type;
  void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct Entity { char pad_0[0x10]; Collidable m_collidable; };
struct Body { char pad_0[0xb0]; float m_transform[16]; char pad_f0[0x120 - 0xf0]; float m_rot[8]; };
inline Body* GetBody(Entity* e) {
  Collidable* c = &e->m_collidable;
  return c->m_type == 1 ? (Body*)c->getOwner() : 0;
}
struct Rec { Vec4 a; Vec4 b; Quat2 q; int x, y, z; };
struct Sink { void Add(const Vec4& a, const Vec4& b, const Quat2& q, int x, int y, int z); };
struct Phantom {
  char pad_0[0xc];
  Sink* m_sink;
  char pad_10[0x2c - 0x10];
  Entity** m_data;
  int m_size;
  void Append(Entity* e);
};
// FUNCTION: 00b669d0
void FUN_00b669d0(Phantom* ph, Entity* e, const float* p, int x, int y, int z)
{
  Sink* sink = ph->m_sink;
  Body* b0 = GetBody(ph->m_data[ph->m_size - 1]);
  Body* b1 = GetBody(e);
  Rec r;
  r.a.InvTransform(b0->m_transform, p);
  r.b.InvTransform(b1->m_transform, p);
  r.q.SetMul(b1->m_rot, b0->m_rot);
  r.x = x; r.y = y; r.z = z;
  sink->Add(r.a, r.b, r.q, r.x, r.y, r.z);
  ph->Append(e);
}
