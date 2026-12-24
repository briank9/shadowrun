// STATUS: MATCH
// DOES: [HUD] Tells whether a human player of this machine is an enemy of a team.
// NAME: sr::sitAware::IsLocalPlayerEnemyOf
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool IsValid();   // +0x4c
  bool Sound_CheckedPairsExclusive(int a);
};

struct EntryList {
  int Pool_ReleaseInactiveNodes();
  Entry* List_GetNthValidEntry(int i);
};

struct Pool {
  char pad[0x1c];
  EntryList list;   // +0x1c
};

struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33();
  virtual int Count();   // +0xd0
  Pool* HandleTable_ResolveIndexed(int i);
};
extern Mgr* g_mgr;

// FUNCTION: 008b9c20
bool __stdcall Pool_AnyEntryPassesCallback(int a)
{
  Mgr* m = g_mgr;
  int n = m->Count();
  for (int i = 0; i < n; i++) {
    Pool* p = m->HandleTable_ResolveIndexed(i);
    if (p) {
      EntryList* l = &p->list;
      int c = l->Pool_ReleaseInactiveNodes();
      for (int j = 0; j < c; j++) {
        Entry* e = l->List_GetNthValidEntry(j);
        if (e->IsValid() && e->Sound_CheckedPairsExclusive(a)) return true;
      }
    }
  }
  return false;
}
