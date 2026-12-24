// STATUS: MATCH
// DOES: [Network] Carries out a world change: marks a player as connected to the world; a player of this machine starts as a spectator.
// NAME: sr::PlayerConnectToWorldChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    if (o->f9 == 0 && o->fa == 0 && o->fb == 0) return false;
    int lim = o->f6c;
    if (level < lim) return false;
    return true;
  }
  bool IsOn();   // 0x43e760
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsA();     // 0x4c
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61();
  virtual bool IsB();     // 0xf8
  char pad_4[0x220];
  const wchar_t* name;    // +0x224
  char pad_228[0x548 - 0x228];
  char busy;              // +0x548
  void ResetStateFields();  // 0x7c82c0
};
struct Key {
  virtual void Fill();
  char name[0x40];
  const char* Name() { if (name[0] == 0) Fill(); return name; }
};
struct PlayerList { Player* Find(Key* k); };  // 0x4ec640
extern PlayerList* g_players;

namespace sr {
struct PlayerConnectToWorldChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  Key key;
  int pad_54[3];
  bool connect;   // +0x60
};
}

// FUNCTION: 00946f90
void sr::PlayerConnectToWorldChange::vf04() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerConnectToWorldChange - Apply: %s", key.Name());
  PlayerList* l = g_players;
  Player* e = l->Find(&key);
  if (e->IsA() && e->IsB() && !e->busy && connect) {
    e->ResetStateFields();
    static LogSlot* s_q;
    LogSlot* q = s_q;
    if (q == 0) {
      CritSect_EnterAddRef();
      q = s_q;
      if (q == 0) {
        static LogSlot s_slot2(1, "spectator");
        q = &s_slot2;
        s_q = q;
      }
      CritSection_ReleaseRef();
    }
    if (q->IsOn()) Log_PrintFormatted(q, "ConnectToWorldChange apply change for %S", e->name);
  }
}
