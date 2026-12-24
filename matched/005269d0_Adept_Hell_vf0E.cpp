// STATUS: MATCH
// DOES: [Map] Adds a drawn thing to the map cell named Hell and switches it on or off like the cell.
// NAME: Adept::Hell::AddChild
// Adept::Hell::vf0E: under the object lock, appends the target's handle to the owned handle list (std::list
// push_back) and gives the target this owner's handle; then refreshes the target's mesh and switches its
// mode (vf6C / vf68) when the stored mode (+0x10c) differs from the mesh's 0x30 flag bits.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Target;
struct HRef {
  unsigned h;
  HRef(Target* t);
};

struct Mesh {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19();
  virtual void SetModeA(int a);                           // 0x68
  virtual void SetModeB();                                // 0x6c
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
  virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual void Refresh(int a, int b);                     // 0xdc
  char pad_4[0x24];
  int flags;                                              // +0x28
};

struct Target {
  int pad_0;
  unsigned handle;                                        // +0x4
  char pad_8[4];
  Mesh* mesh;                                             // +0xc
  unsigned ownerHandle;                                   // +0x10
  unsigned Handle() const { return handle; }
};

inline HRef::HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }

struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;                                         // +0x4
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                              // 0x46c390
  static ListNode*& _Prevnode(ListNode* p) { return p->prev; }
  static ListNode*& _Nextnode(ListNode* p) { return p->next; }
  struct iterator { ListNode* _Ptr; iterator(ListNode* p) : _Ptr(p) {} ListNode* _Mynode() const { return _Ptr; } };
  iterator end() { return iterator(head); }
  iterator insert(iterator _Where, const HRef& _Val) {
    ListNode* _Pnode = _Where._Mynode();
    ListNode* _Newnode = _Buynode(_Pnode, _Prevnode(_Pnode), _Val);
    _Incsize(1);
    _Prevnode(_Pnode) = _Newnode;
    _Nextnode(_Prevnode(_Newnode)) = _Newnode;
    return iterator(_Newnode);
  }
  void push_back(const HRef& v) { insert(end(), v); }
};

namespace Adept {
struct Hell {
  int pad_0;
  unsigned handle;                                        // +0x4
  char pad_8[0xd8];
  HList list;                                             // +0xe0
  char pad_ec[4];
  _CRITICAL_SECTION cs;                                   // +0xf0
  char pad_108[4];
  int mode;                                               // +0x10c
  void vf0E(Target* t);
  __forceinline void Apply(Mesh* m) {
    int f = m->flags & 0x30;
    m->Refresh(1, 0);
    int md = mode;
    if (md != f && f != 0x10 && f != 0x20) {
      if (md == 0) m->SetModeB();
      else m->SetModeA(0);
    }
  }
  __forceinline void Add(Target* t) {
    ScopedLock lock(&cs);
    HList* l = &list;
    l->push_back(HRef(t));
  }
};

// FUNCTION: 005269d0
void Hell::vf0E(Target* t) {
  Add(t);
  if (this != 0) t->ownerHandle = handle; else t->ownerHandle = 0;
  Apply(t->mesh);
}
}
