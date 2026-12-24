// STATUS: MATCH
// DOES: [AI] Adds a note to the memory of an AI under a topic.
// NAME: gaia::AIBlackboard::Add
// gaia::AIBlackboard::vf04: post an entry. If an existing one is found (vslot 2) refresh its time; otherwise
// allocate a node (vslot 0), fill it (source id, position, payload, expiry time) and push it on bucket idx.
namespace gaia {
struct Vec3 { float x, y, z; };
struct Actor { char pad_0[0x16c]; unsigned short id; };
struct Owner { char pad_0[0x30]; double now; };
struct Node {
  int pad_0[2];
  double time;          // +0x08
  Node* next;           // +0x10
  int pad_14;
  unsigned short src;   // +0x18
  float px, py, pz;     // +0x1c
  int data;             // +0x28
};

struct AIBlackboard {
  virtual Node* Alloc(int idx);
  virtual void vf01();
  virtual double* Find(int idx, Actor* a, Vec3* v, int data);
  virtual void vf03();
  virtual void vf04(int idx, double delay, Actor* a, Vec3* v, int data);
  Owner* owner;     // +0x04
  int pad_8;
  Node** heads;     // +0x0c
};

// FUNCTION: 005f7ef0
void AIBlackboard::vf04(int idx, double delay, Actor* a, Vec3* v, int data) {
  double* t = Find(idx, a, v, data);
  if (t) {
    *t = owner->now;
    return;
  }
  Node* n = Alloc(idx);
  n->src = a == 0 ? 0 : a->id;
  n->data = data;
  n->px = v->x;
  n->py = v->y;
  n->pz = v->z;
  if (delay != 0.0) n->time = owner->now + delay; else n->time = 0.0;
  if (heads[idx] == 0) {
    heads[idx] = n;
    return;
  }
  n->next = heads[idx];
  heads[idx] = n;
}
}
