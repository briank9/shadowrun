// STATUS: 80.1% length exact (397); this/node/zero registers differ (ebx/edi/esi, original edi/esi/ebx), handle reloaded through eax instead of ebp
// DOES: [Gameplay] After the base class handling, removes and frees the entries of the minion's two lists whose handle resolves to the given object; the first list also reports the entry's id to the owner.
// p is a volatile re-read of the address-taken key k: that keeps p in ebp and spills self as in the original.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

struct Item { unsigned h; int v; };
struct Other { unsigned h; };
__forceinline Obj* ResolveR(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

template<typename T> __forceinline Obj* ResolveK(HandleEntry* p, T* const& k, T*& out) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; out = *(T* const volatile*)&k; unsigned hh = k->h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Obj {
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
  virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3(); virtual void vb4();
  virtual void vb5(int a);   // +0x2d4
};

template<typename T> struct Node { Node* next; Node* prev; T* val; };
template<typename T> struct List {
  int al;
  Node<T>* head;
  int size;
  void remove(T* const& v);
};

void List_RemoveValue(void* list, void* v);
// Defined in this file so that cl sees the by-reference key is only read.


namespace sr {
struct Gust {
  char pad_0[0x38];
  unsigned h38;
  void vf2C(Obj* a);
  void vf2B(Obj* a);
};

struct Minion : Gust {
  char pad_3c[0xd8 - 0x3c];
  List<Item> l1;   // +0xd8, remove at 0087b540
  List<Other> l2;  // +0xe4, remove at 0087a880
  void vf2C(Obj* a);
};

// FUNCTION: 0087b8a0
void Minion::vf2C(Obj* a)
{
  Gust::vf2C(a);
  Gust::vf2B(a);
  Obj* self = Resolve(&g_HandleTable[h38 & 0xffff], h38);
  for (Node<Item>* n = l1.head->next; n != l1.head; n = n->next) {
    Item* v = n->val;
    Item* k = v;
    Item* p;
    if (ResolveK<Item>(&g_HandleTable[v->h & 0xffff], k, p) == a) {
      self->vb5(J_(p)->v);
      l1.remove(k);
      Mem_FreeOrRelease(J_(p), DAT_011e86d8);
      break;
    }
  }
  for (Node<Other>* m = l2.head->next; m != l2.head; m = m->next) {
    Other* v = m->val;
    Other* k = v;
    Other* p;
    if (ResolveK<Other>(&g_HandleTable[v->h & 0xffff], k, p) == a) {
      l2.remove(k);
      Mem_FreeOrRelease(J_(p), DAT_011e86d8);
      return;
    }
  }
}
}
