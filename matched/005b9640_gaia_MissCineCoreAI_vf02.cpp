// STATUS: MATCH
// DOES: [Files] Saves the script of a mission or cut scene with its areas, variables and timers.
// NAME: gaia::MissCineCoreAI::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* src, int n);        // slot 7 (0x1c)
};
struct Rec { char pad_0[0xc]; int count; };
struct Element { void Save(Stream* s, Rec* r); };      // 0x46e150
struct HandleEntry { Element* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Element* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Element* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pair { int a, b; };
template<class T> struct Vec {
  int alloc;
  T *first, *last, *end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};

struct Name { wchar_t* s; };
void Archive_WriteWString(Stream* s, Name* name);     // 0x4904b0
struct Value { int data; float Get(); };             // 0x5f5e30
struct Node {
  Node *left, *parent, *right;
  int key;
  Value value;
  Name name;
  char color;
  bool nil;
};
struct Iterator {
  void* owner;
  Node *cur, *end;
  void Next() {
    if (cur->nil) return;
    if (!cur->right->nil) {
      Node* p = cur->right;
      while (!p->left->nil) p = p->left;
      cur = p;
    } else {
      Node* p = cur->parent;
      while (!p->nil && cur == p->right) { cur = p; p = p->parent; }
      cur = p;
    }
  }
};
struct TimerMap {
  int alloc;
  Node* head;
  int count;
  int pad[2];
  __declspec(noalias) void InitRange(Iterator* it);                        // 0x5b8ec0
};
struct Timer { int data[12]; void Save(Stream*); };   // 0x5cd930
struct Config { char pad0[0x20]; bool saveTimers; };
extern Config* g_config;

namespace gaia {
struct AI {
  char pad0[0x178];
  void vf02(Stream* s, Rec* r);                       // 0x5c9160
};
struct MissCineCoreAI : AI {
  Vec<Pair> first;
  int field188;
  Vec<Pair> last;
  Vec<unsigned> handles;
  TimerMap timers;
  Timer entries[8];
  Timer core;
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005b9640
void MissCineCoreAI::vf02(Stream* s, Rec* r)
{
  AI::vf02(s, r);
  if (r->count > 0) return;
  unsigned n;
  if (first.first == 0) n = 0; else n = (unsigned short)(first.last - first.first);
  s->Write(&n, 2);
  for (Pair* p = first.first; p != first.last; ++p)
    s->Write(p, 8);

  n = (unsigned short)timers.count;
  s->Write(&n, 2);
  Iterator it;
  timers.InitRange(&it);
  for (; it.cur != it.end; it.Next()) {
    Archive_WriteWString(s, &it.cur->name);
    float value = it.cur->value.Get();
    s->Write(&value, 4);
  }

  unsigned m;
  if (handles.first == 0) m = 0; else m = (unsigned short)(handles.last - handles.first);
  s->Write(&m, 2);
  for (unsigned* h = handles.first; h != handles.last; ++h)
    Resolve(&g_HandleTable[*h & 0xffff], *h)->Save(s, r);

  if (last.first == 0) n = 0; else n = (unsigned short)(last.last - last.first);
  s->Write(&n, 2);
  for (Pair* p = last.first; p != last.last; ++p)
    s->Write(p, 8);

  if (g_config->saveTimers) {
    core.Save(s);
    for (int i = 0; i < 8; ++i) entries[i].Save(s);
  }
}
}
