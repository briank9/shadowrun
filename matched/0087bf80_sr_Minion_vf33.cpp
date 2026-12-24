// STATUS: MATCH
// DOES: [Magic] Adds a new minion, holds back essence of the caster and shows its marker to him.
// NAME: sr::Minion::AddObject
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { bool IsAncestorOf(void* a); };   // 0x488ca0
extern void* g_1957a30;

struct Vec4s;
struct Vec3s;
Vec4s* Getter_StaticVec4();   // 0x6ebae0
Vec3s* Getter_StaticVec3();   // 0x4a8ec0

struct Arg;

struct Obj {
  char pad_0[0x8];
  Tree* f8;           // +0x8
  char pad_c[0x4];
  unsigned f10;       // +0x10
  char pad_14[0x84 - 0x14];
  unsigned f84;       // +0x84
  char pad_88[0xf90 - 0x88];
  unsigned hf90;      // +0xf90
  Obj* Lookup();                      // 0x7c5550
  void Init(Arg* a, void* sub, Vec3s* v3, int k, Vec4s* v4);   // 0x761680
};

struct SelfObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
  virtual void v98(); virtual void v99(); virtual void v9a(); virtual void v9b(); virtual void v9c(); virtual void v9d(); virtual void v9e(); virtual void v9f();
  virtual void va0(); virtual void va1(); virtual void va2(); virtual void va3(); virtual void va4(); virtual void va5(); virtual void va6(); virtual void va7();
  virtual void va8(); virtual void va9(); virtual void vaa(); virtual void vab(); virtual void vac(); virtual void vad(); virtual void vae(); virtual void vaf();
  virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3();
  virtual int vb4(unsigned a);   // +0x2d0
};

namespace sr { struct Minion; }

struct Arg {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
  virtual void v87(Obj* self, sr::Minion* m);   // +0x21c
  unsigned h4;   // +0x4
  void* Sub9a8();   // 0x7a9710
};

struct Item {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  unsigned h;
  int v;
  Item(Arg* a, int r) : h(0) {
    if (a) h = a->h4; else h = 0;
    v = r;
  }
};

struct Node { Node* next; Node* prev; Item* val; };
struct ItemList {
  int al;
  Node* head;
  int size;
  Node* _Buynode(Node* next, Node* prev, Item* const& v);   // 0x87a9f0
  void _Incsize(int n);                                     // 0x87a690
  void push_back(Item* const& v) {
    Node* where = head;
    Node* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};

namespace sr {
struct Minion {
  char pad_0[0x1c];
  unsigned hRef;      // +0x1c
  char pad_20[0x38 - 0x20];
  unsigned h38;       // +0x38
  char pad_3c[0xd8 - 0x3c];
  ItemList list;      // +0xd8
  char pad_e4[0xf0 - 0xe4];
  bool fF0;           // +0xf0
  void vf33(Arg* a);
};

// FUNCTION: 0087bf80
void Minion::vf33(Arg* a)
{
  SelfObj* self = (SelfObj*)Resolve(&g_HandleTable[h38 & 0xffff], h38);
  Obj* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  unsigned x = (~o->f10 & o->f84) | (~o->f84 & o->f10);
  int r = self->vb4(x);
  Item* p = new Item(a, r);
  a->v87((Obj*)self, this);
  list.push_back(p);
  fF0 = false;
  Obj* t = Resolve(&g_HandleTable[((Obj*)self)->hf90 & 0xffff], ((Obj*)self)->hf90);
  if (t && t->f8->IsAncestorOf(g_1957a30)) {
    Obj* y = t->Lookup();
    if (y)
      y->Init(a, a->Sub9a8(), Getter_StaticVec3(), 1, Getter_StaticVec4());
  }
}
}
