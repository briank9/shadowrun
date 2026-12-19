// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// hkCachingShapePhantom::vf06 (00abea80)
extern "C" void __cdecl f_a4dc60(void* arr, int elemSize);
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
};
struct Dispatch {
  char pad0[0x194];
  unsigned char m_matrix[32][32];
  char pad1[0x400];
  typedef void* (__cdecl* CreateFn)(void* a, Collidable* b, void* env, void* c);
  struct AgentEntry {
    CreateFn create;
    char pad[0x10];
  } m_agents[1];
};
struct ProcessInput {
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
  void vf06(Collidable* other) {
    if (!other->m_shape) return;
    if (f_aae0e0(other)) return;
    if (m_130.m_size == (m_130.m_capacityAndFlags & 0x3fffffff)) {
      f_a4dc60(&m_130, 8);
    }
    Entry* e = &m_130.m_data[m_130.m_size++];
    ProcessInput input = *m_world->m_68;
    Dispatch* d = input.m_dispatcher;
    input.m_30 = (char*)d + 0x1b3c;
    input.m_10 = 0;
    unsigned char idx = d->m_matrix[m_collidable.m_shape->m_type][other->m_shape->m_type];
    e->agent = d->m_agents[idx].create(&m_collidable, other, &input, 0);
    e->body = other;
  }
};
// FUNCTION: 00abea80 ?vf06@hkCachingShapePhantom@@QAEXPAUCollidable@@@Z
void fn(hkCachingShapePhantom* p, Collidable* o) { p->vf06(o); }
