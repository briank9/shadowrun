// STATUS: MATCH
// DOES: [HUD] Buy screen: gives money to the chosen team mate when the player presses the button for it.
// NAME: sr::HUDBuy::GiveMoney
// NOTE: no-code knobs: the second read of index in Selected() decides esi/edi; J_ on g_game the eax/ecx choice.
struct Key { bool Same(Key* o); };
struct X { int pad[4]; Key key; };
struct Slot { int h; X* Get(); };

struct Info { char pad_0[0x58]; int level; char pad_5c[0xf0 - 0x5c]; int a; int pad_f4; int b; };
struct Notifier { void Notify(int* p); };
struct Holder { Notifier* Get(); };
struct Lookup { Info* Find(); };
struct Game { char pad_0[0x37c]; Lookup lookup; Lookup* L() { return &lookup; } };
extern Game* g_game;

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
  virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
  virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
  virtual void v85();
  virtual void Handle(X* x, int level);
  int pad_4[3];
  Key key;          // +0x10
  char pad_11[0x11c - 0x11];
  Holder holder;    // +0x11c
  int Level();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner { char pad_0[0x460]; unsigned h; };

template<class T> __forceinline T J_(T x){return x?x:x;}
struct Self {
  char pad_0[0x18];
  Owner* owner;          // +0x18
  char pad_1c[0xe0 - 0x1c];
  int index;             // +0xe0
  char pad_e4[0x1d0 - 0xe4];
  Slot* slots;           // +0x1d0
  int Selected() const { return index == -1 ? -1 : index; }
  void OnMessage(int msg);
};

// FUNCTION: 00923100
void Self::OnMessage(int msg) {
  unsigned* ph = &owner->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o == 0 || Selected() == -1) return;
  Notifier* n = o->holder.Get();
  Info* info = J_(g_game)->lookup.Find();
  if (info == 0 || msg != 0x53) return;
  if (o->Level() >= info->level) {
    X* x = slots[index].Get();
    if (!x->key.Same(&o->key)) {
      o->Handle(x, info->level);
      if (n) n->Notify(&info->a);
      return;
    }
  }
  if (n) n->Notify(&info->b);

}
