// STATUS: MATCH
// DOES: [Physics] Puts the physics body of a character with its pick-up area into the world.
// NAME: sr::BipedGlue::AddToWorld
struct HObj { char pad[0x90]; char sub[4]; };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct World { void RegisterChild(void* c); };
struct Scene { char pad[0x154]; World* world; };
struct Ent { char pad[0x60]; unsigned h; };

struct CharacterPhantomGlue {
  void vf13(Scene* s, Ent* e);
};

struct BipedGlue : CharacterPhantomGlue {
  char pad_0[0xb0];
  void* field_b0;
  void* field_b4;
  char pad_b8[0x24];
  int field_dc;
  void* field_e0;
  void UpdateBounds(void* p);
  void UpdateAttached(void* p);
  void BuildBounds(void* p);
  void SetPose(int v);
  void vf13(Scene* s, Ent* e);
};

// FUNCTION: 008cac60
void BipedGlue::vf13(Scene* s, Ent* e)
{
  CharacterPhantomGlue::vf13(s, e);
  if (field_b4) s->world->RegisterChild(field_b4);
  if (field_b0) s->world->RegisterChild(field_b0);
  if (field_e0) s->world->RegisterChild(field_e0);
  void* p = Resolve(&g_HandleTable[e->h & 0xffff], e->h)->sub;
  UpdateBounds(p);
  UpdateAttached(p);
  BuildBounds(p);
  int v = field_dc;
  field_dc = -1;
  SetPose(v);
}
