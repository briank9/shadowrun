// STATUS: MATCH
// DOES: [AI] Lets a bot call out to the team that the enemy who carries the artifact has been seen.
// NAME: sr::srEncounter::CallOutArtifactCarrier
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Id {
  int value;
  Id* Set(int v);                 // 0x4e8df0
  bool IsTypeTwo(Id* other);      // 0x4e9f90
};

struct Node;
struct Tree { bool IsAncestorOf(Node* n); };   // 0x488ca0
extern Node* g_nodeA;            // 0x195417c
extern Node* g_nodeB;            // 0x1954164

struct Target {
  char pad[0x80];
  Id rel;                         // +0x80
  bool HasValidHandle();          // 0x88e160
};

struct Handle { unsigned h; Target* Get(); };   // 0x71eb40

struct Director {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void v77();
  virtual void v78();
  virtual void v79();
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual void v85();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void v90();
  virtual void v91();
  virtual void v92();
  virtual void v93();
  virtual void v94();
  virtual void v95();
  virtual void v96();
  virtual void v97();
  virtual void v98();
  virtual void v99();
  virtual void v100();
  virtual void v101();
  virtual void v102();
  virtual void v103();
  virtual void v104();
  virtual void v105();
  virtual void v106();
  virtual void v107();
  virtual void v108();
  virtual void v109();
  virtual void v110();
  virtual void v111();
  virtual void v112();
  virtual void v113();
  virtual void v114();
  virtual void v115();
  virtual void v116();
  virtual void v117();
  virtual void v118();
  virtual void v119();
  virtual void v120();
  virtual void v121();
  virtual void v122();
  virtual void v123();
  virtual void v124();
  virtual void v125();
  virtual void v126();
  virtual void v127();
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual void v132();
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual void v147();
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual Handle* GetHandle(int k);
  virtual void v152();
  virtual int IsActive();
  virtual void v154();
  virtual void v155();
  virtual void v156();
  virtual void v157();
  virtual void v158();
  virtual void v159();
  virtual void v160();
  virtual void v161();
  virtual int GetId288();
  char pad4[4];
  Tree* tree;                     // +0x8
};
extern Director* g_director;      // 0x127905c

struct Item { unsigned char Flag443(); };   // 0x5ce760

struct Entity {
  char pad[0x48c];
  bool active;                    // +0x48c
  unsigned hTarget;               // +0x490
  Item* FindByTypeKey(Obj* key, bool both);   // 0x5c0a20
  void SetLevel(int lvl);         // 0x772760
};

struct Cache;
struct CacheIter {
  union { struct { Cache* cache; int pos; }; __int64 all; };

  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entity* Next();        // 0x480de0
  void Release();        // 0x480d20
};

struct Table { bool CheckThreshold(int lvl, Id* v); };   // 0x8b9240
extern Table* g_table;            // 0x1959e38

struct Ai {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void v77();
  virtual void v78();
  virtual void v79();
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual Id* GetId();
  char pad4[0x190 - 4];
  char cache[0x10];               // +0x190
  bool engaged;                   // +0x1a0
  void UpdateTargetAndNodes();
  static __forceinline bool IsEngageable(Entity* e) {
    if (e->active) {
      Item* i = e->FindByTypeKey(Resolve(&g_HandleTable[e->hTarget & 0xffff], e->hTarget), 0);
      if (i && i->Flag443()) return true;
    }
    return false;
  }
  __forceinline bool FindEngageable(Entity*& out) {
    CacheIter it((Cache*)cache);
    it.Reset();
    Entity* x;
    for (x = it.Next(); x != 0; x = it.Next()) {
      it.Release();
      if (IsEngageable(x)) break;
    }
    out = x;
    return out != 0;
  }
};

// FUNCTION: 00844090
void Ai::UpdateTargetAndNodes()
{
  Table* t = g_table;
  Director* d = g_director;
  if (d->IsActive()) {
    Target* o = d->GetHandle(0)->Get();
    if (!o) return;
    if (d->tree->IsAncestorOf(g_nodeA)) {
      if (o->rel.IsTypeTwo(GetId())) return;
    } else {
      if (!d->tree->IsAncestorOf(g_nodeB)) goto skip;
      if (!o->HasValidHandle()) return;
      Id h;
      h.Set(d->GetId288());
      if (GetId()->IsTypeTwo(&h)) return;
    }
  }
skip:
  if (!t->CheckThreshold(1, GetId())) return;
  Entity* e;
  bool found = FindEngageable(e);
  if (found && !engaged) {
    engaged = true;
    e->SetLevel(1);
  } else if (!found) {
    engaged = false;
  }
}
