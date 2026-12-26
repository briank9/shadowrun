// STATUS: MATCH
// DOES: [AI] Collects the characters that a script value stands for, such as all members of a group or all players.
// NAME: gaia::ScriptValue::CollectCharacters
struct Obj;
struct HandleList480fc0 {
  int alloc;
  void* head;
  int size, index;
  HandleList480fc0();                       // 0x587210
  ~HandleList480fc0();                      // 0x480fc0
};

struct Iterator {
  HandleList480fc0* cache;
  int position;
  Iterator(HandleList480fc0& c) : cache(&c), position(0) { Reset(); }
  void Reset();                  // 0x480c70
  Obj* Get();                    // 0x480de0
  void Advance_00480d20();                // 0x480d20
};
struct ResultIterator : Iterator {
  ResultIterator(HandleList480fc0& c);      // 0x586c70
};

struct Type { bool IsA(Type*); };
extern Type* g_collectable;
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual bool Test();           // +0xdc
  unsigned handle;
  Type* type;
  char pad[0x8c - 0xc];
  HandleList480fc0 children;
  void Collect(HandleList480fc0&);          // 0x5b6510
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
  unsigned h;
  __forceinline Obj* Resolve() const {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned id = h;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = id;
    return a == b ? e.obj : 0;
  }
};

struct Node { Node* next; Node* prev; unsigned value; };
struct List {
  int alloc;
  Node* head;
  unsigned size;
  Node* BuyNode(Node* next, Node* prev, const unsigned& value);
  void IncSize(unsigned);
  __forceinline void Append(const unsigned& value) {
    Node* end = head;
    Node* n = BuyNode(end, end->prev, value);
    IncSize(1);
    end->prev = n;
    n->prev->next = n;
  }
  List& Add(Obj* p);             // 0x587230
};
void List_CollectFiltered(List*, bool, bool);   // 0x5ce2d0
void CollectRange(int, int, List*);            // 0x76ec20

struct Query {
  int f0;
  Handle target;
  int f8, fc;
  unsigned tag;
  int f14, f18, filter, f20, first, last;
  void Parse(Obj*);              // 0x587810
  void DispatchByTypeTag(List* out, Obj* context);
};

// FUNCTION: 00587d60
void Query::DispatchByTypeTag(List* out, Obj* context) {
  if (tag == 0) Parse(context);
  Obj* root = target.Resolve();
  switch (tag) {
  case 15:
    CollectRange(first, last, out);
    break;
  case 2:
    out->Add(root);
    break;
  case 3:
  case 4:
  case 18:
    List_CollectFiltered(out, tag == 4, tag == 18);
    break;
  case 5: {
    __declspec(align(8)) Iterator a(root->children);
    for (Obj* p = a.Get(); p; p = a.Get()) {
      a.Advance_00480d20();
      __declspec(align(8)) Iterator b(p->children);
      for (Obj* q = b.Get(); q; q = b.Get()) {
        b.Advance_00480d20();
        __declspec(align(8)) Iterator c(q->children);
        for (Obj* r = c.Get(); r; r = c.Get()) {
          out->Append(r ? r->handle : 0);
          c.Advance_00480d20();
        }
      }
    }
    break;
  }
  case 6: {
    __declspec(align(8)) Iterator a(root->children);
    for (Obj* p = a.Get(); p; p = a.Get()) {
      a.Advance_00480d20();
      __declspec(align(8)) Iterator b(p->children);
      for (Obj* q = b.Get(); q; q = b.Get()) {
        out->Append(q ? q->handle : 0);
        b.Advance_00480d20();
      }
    }
    break;
  }
  case 7: {
    __declspec(align(8)) Iterator a(root->children);
    for (Obj* p = a.Get(); p; p = a.Get()) {
      out->Add(p);
      a.Advance_00480d20();
    }
    break;
  }
  case 12:
    if (context->type->IsA(g_collectable)) {
      HandleList480fc0 matches;
      context->Collect(matches);
      __declspec(align(8)) ResultIterator it(matches);
      for (Obj* p = it.Get(); p; p = it.Get()) {
        it.Advance_00480d20();
        switch (filter) {
        case 1: if (!p->Test()) out->Add(p); break;
        case 2: if (p->Test()) out->Add(p); break;
        default: out->Add(p); break;
        }
      }
    }
    break;
  }
}
