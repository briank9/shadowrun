// STATUS: 22.0% logic/switch identical; original frees ebp in the and-esp frame (push ebp after ebx, this in ebp), ours spills this - likely LTCG-only (22 exe functions share this frame, none matched)
struct Entity {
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
  virtual bool IsDead();                 // +0xec
  int CountEligible(int a, int b);       // 0x773040
  void SetLevel(int lvl);                // 0x772760
};

struct Cache;
struct __declspec(align(8)) CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entity* Next();        // 0x480de0
    void Release();        // 0x480d20
};

struct Table {
  bool CheckThreshold(int lvl, int v);   // 0x8b9240
};
extern Table* g_table;                   // 0x1959e38

struct AiDirector {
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
  virtual int GetThresholdKey();         // +0x154
  char pad_4[0x190 - 4];
  char cache[1];                         // +0x190
  void SetLevelFromMaxCount();
};

// FUNCTION: 00844260
void AiDirector::SetLevelFromMaxCount()
{
  Table* t = g_table;
  Entity* best = 0;
  CacheIter it((Cache*)cache);
  it.Reset();
  int maxCount = -1;
  Entity* e = it.Next();
  if (!e)
    return;
  do {
    it.Release();
    if (!e->IsDead()) {
      int c = e->CountEligible(1, 1);
      if (c > maxCount) {
        maxCount = c;
        best = e;
      }
    }
    e = it.Next();
  } while (e);
  if (maxCount > 0) {
    if (maxCount > 3)
      maxCount = 3;
    int lvl = 2;
    switch (maxCount) {
    case 1: lvl = 2; break;
    case 2: lvl = 4; break;
    case 3: lvl = 5; break;
    }
    if (t->CheckThreshold(lvl, GetThresholdKey()))
      best->SetLevel(lvl);
  }
}
