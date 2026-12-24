// STATUS: MATCH
// DOES: [Player] Finds the nearest and most important thing in reach that a character can pick up.
// NAME: sr::Biped::FindBestPickup
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3 operator-(const Vec3& p) const { Vec3 v; v.x=x-p.x; v.y=y-p.y; v.z=z-p.z; return v; }
    float lengthSquared() const { return x*x + y*y + z*z; }
};
struct __declspec(align(16)) Matrix { float m[9]; Vec3 pos; };
struct Actor;
struct Handle {
    unsigned value;
    Actor* Get();
};
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Actor* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node {
  Node* left; Node* parent; Node* right;
  int key; unsigned val;
  char color; char isnil;
};
struct Iter {
  Node* p;
  Iter() : p(0) {}
  static Node* Min(Node* v) {
    while (!v->left->isnil) v = v->left;
    return v;
  }
  __forceinline void Inc() {
    if (!p->isnil) {
      if (!p->right->isnil) {
        p = Min(p->right);
      } else {
        Node* q = p->parent;
        Node* n = p;
        while (!q->isnil && n == q->right) {
          n = q;
          q = q->parent;
        }
        p = q;
      }
    }
  }
};
struct Map;
struct Range {
  Map* owner; Iter cur; Iter end;
  Range() {}
  Range& operator=(const Range& o);
};
struct Map {
  int alloc; Node* head; int size;
  Range Iter();                                       // 0x7b5250
};

struct Item { Item* next; Item* prev; unsigned h; };
struct Class { bool IsA(int); };
extern int g_class1, g_class2;
struct Flags { int value; bool Check(const Flags&); };

#define SLOT4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define SLOT16(n) SLOT4(n##0) SLOT4(n##1) SLOT4(n##2) SLOT4(n##3)
struct Actor {
    SLOT16(A) SLOT16(B) virtual void v32(); virtual void v33(); virtual void v34();
    virtual void GetTransform(Matrix&);
    int field4;
    Class* type;
    char padC[0x28 - 0xc];
    int group;
    char pad2c[0x80 - 0x2c];
    Flags flags;
    char pad84[0x428 - 0x84];
    bool special;
    int GetSlot();
    bool HasHandle();
    int GetRank();
};

struct Biped : Actor {
    char pad42c[0x833 - 0x42c];
    unsigned char index;
    int field834;
    Handle slots[4];
    int field848;
    float timer;
    char pad850[0x860 - 0x850];
    Item* head;
    char pad864[0x8ec - 0x864];
    Map entries;
    char pad8f8[0x984 - 0x8f8];
    float delay;
    char pad988[0xcd0 - 0x988];
    float cooldown;
    bool IsBusy(void*);
    bool CheckHandle();
    bool CheckThreshold();
    void Remove(void*, Actor*);
    Actor* Ai_SelectBestTarget(void*, int);
};

// FUNCTION: 009440f0
Actor* Biped::Ai_SelectBestTarget(void* ctx, int exclude) {
    Actor* best = 0;
    float bestDistance = -1.0f;
    int bestRank = -1;
    int bestSlot = -1;
    bool allow = true;
    Handle* slot = index < 4 ? &slots[index] : 0;
    if (slot) {
        Actor* current = slot->Get();
        if (current && current->special)
            allow = false;
    }

    bool restricted = false;
    Range r = entries.Iter();
    while (r.cur.p != r.end.p) {
        unsigned* value = &r.cur.p->val;
        _ReadWriteBarrier();
        Actor* a = ResolveH(&g_HandleTable[*value & 0xffff], *value);
        r.cur.Inc();
        if (!restricted) restricted = a->group < 5;
    }
    if (IsBusy(ctx) || delay > 0.05000000074505806 || CheckHandle() || cooldown > 0.0f)
        return 0;

    Item* it = head->next;
    while (it != head) {
        Actor* a = ResolveH2(&g_HandleTable[it->h & 0xffff], it->h);
        if (a) {
            int slotId = -1;
            if (a->type->IsA(g_class1)) {
                if (!allow) goto next;
                slotId = a->GetSlot();
                if (a->HasHandle()) {
                    Remove(ctx, a);
                    it = head->next;
                    continue;
                }
                if (a->flags.Check(flags)) {
                    Remove(ctx, a);
                    it = head->next;
                    continue;
                }
                if (a->special && (CheckThreshold() || timer > 0.0f || restricted))
                    goto next;
            } else if (!a->type->IsA(g_class2))
                goto next;

            int rank = a->GetRank();
            Matrix self, target;
            GetTransform(self);
            a->GetTransform(target);
            float distance = (target.pos - self.pos).lengthSquared();
            if (!best || rank < bestRank || (rank == bestRank && distance < bestDistance)
                || (exclude != -1 && bestSlot == exclude)) {
                best = a;
                bestRank = rank;
                bestDistance = distance;
                bestSlot = slotId;
            }
        }
    next:
        it = it->next;
    }
    return best;
}
