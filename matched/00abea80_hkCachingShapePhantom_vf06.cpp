// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Adds a body to the list of those near the phantom, unless a listener refuses, and creates an agent for it.
// NAME: hkCachingShapePhantom_addOverlappingCollidable
// FILLER: J_ (x ? x : x) makes no code; it only keeps the matrix base and the row pointer in separate registers.
// FUNCTION: 00abea80
// hkCachingShapePhantom::vf06 (00abea80)
extern "C" void __cdecl f_a4dc60(void* arr, int elemSize);
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Collidable;
extern "C" int __cdecl f_aae0e0(Collidable* c);
struct Entry {
  void* agent;
  Collidable* body;
};
struct hkArray {
  Entry* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline Entry& expandOne() { if (m_size == (m_capacityAndFlags & 0x3fffffff)) f_a4dc60(this, 8); return m_data[m_size++]; }
};
struct Dispatch {
  typedef void* (__cdecl* CreateFn)(void* a, Collidable* b, void* env, void* c);
  char pad0[0x194];
  void* pool() { return (char*)this + 0x1b3c; }
  CreateFn fn(int a, int b) { unsigned char* p = J_(&m_matrix[0][0]); unsigned char* q = J_(p + a * 32); return m_agents[q[b]].create; } CreateFn fnr(const int& a, const int& b) { unsigned char* p = J_(&m_matrix[0][0]); unsigned char* q = J_(p + a * 32); return m_agents[q[b]].create; } CreateFn fn2(int b, int a) { unsigned char* p = J_(&m_matrix[0][0]); unsigned char* q = J_(p + a * 32); return m_agents[q[b]].create; } // FILLER: see the header
  unsigned char m_matrix[32][32];
  char pad1[0x400];
  struct AgentEntry {
    CreateFn create;
    char pad[0x10];
  } m_agents[1];
};
struct __declspec(align(16)) ProcessInput {
  Dispatch* m_dispatcher;
  char pad0[0xc];
  unsigned char m_10;
  char pad1[0x1f];
  void* m_30;
  char pad2[0xc];
};
struct World {
  char pad[0x68];
  ProcessInput* m_68;
};
struct Shape {
  char pad[0xc];
  int m_type;
};
struct Collidable {
  Shape* m_shape;
};
struct hkCachingShapePhantom {
  char pad0[0x8];
  World* m_world;
  char pad1[0x4];
  Collidable m_collidable;
  char pad2[0x11c];
  hkArray m_130;
  int skip(Collidable* c);
  void vf06(Collidable* other);
};
void hkCachingShapePhantom::vf06(Collidable* other) {
  if (!other->m_shape) return;
  if (skip(other)) return;
  Entry& e = m_130.expandOne();
  ProcessInput input = *m_world->m_68;
  Shape* s2 = other->m_shape;
  input.m_30 = input.m_dispatcher->pool();
  input.m_10 = 0;
  int t1 = m_collidable.m_shape->m_type; int t2 = s2->m_type; Dispatch::CreateFn f = input.m_dispatcher->fn(t1, t2);
  e.agent = f(&m_collidable, other, &input, 0);
  e.body = other;
}
