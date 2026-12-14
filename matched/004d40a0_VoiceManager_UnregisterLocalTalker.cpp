// STATUS: 46.7% only the local-talker base differs: orig cmp [eax+ecx+0x2018] then lea ebx,[eax+ecx] (idx ebp); ours add-form with ebx/ebp swapped; CSE-temp forms spill the base into the arg slot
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
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IXHVEngine {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08();
  virtual long __stdcall UnregisterLocalTalker(int idx);
};

struct LocalUser {
  char pad_0[0xb94];
  int index;
  int Index() const { return index; }
};

struct LocalTalker {
  char registered;
  char pad_1[0x67];
  int f68;
};

struct LocalTalkerB {
  char pad_0[0x2018];
  char registered;
  char pad_1[0x67];
  int f68;
};

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  char pad_2014[4];
  LocalTalker local[4];
  LocalTalkerB& L(const int& i) { return *(LocalTalkerB*)((char*)this + i * 0x6c); }
  void UnregisterLocalTalker(LocalUser* u);
};

// FUNCTION: 004d40a0
void VoiceMgr::UnregisterLocalTalker(LocalUser* u) {
  if (engine == 0) {
    static LogSlot* s_p;
    LogSlot* l = s_p;
    if (l == 0) {
      CritSect_EnterAddRef();
      l = s_p;
      if (l == 0) {
        static LogSlot s_slot(1, "voice");
        l = &s_slot;
        s_p = l;
      }
      CritSection_ReleaseRef();
    }
    if (l->Enabled()) Log_PrintFormatted(l, "VoiceManager::UnregisterLocalTalker -- XHV engine not created");
  } else {
  int idx = u->Index();
  LocalTalkerB& t = L(idx);
  if (t.registered) {
    long hr = engine->UnregisterLocalTalker(idx);
    if (hr >= 0) {
      static LogSlot* s_p;
      LogSlot* l = s_p;
      if (l == 0) {
        CritSect_EnterAddRef();
        l = s_p;
        if (l == 0) {
          static LogSlot s_slot(1, "voice");
          l = &s_slot;
          s_p = l;
        }
        CritSection_ReleaseRef();
      }
      if (l->Enabled()) Log_PrintFormatted(l, "Unregistered local talker %d", idx);
    } else {
      static LogSlot* s_p;
      LogSlot* l = s_p;
      if (l == 0) {
        CritSect_EnterAddRef();
        l = s_p;
        if (l == 0) {
          static LogSlot s_slot(3, "voice");
          l = &s_slot;
          s_p = l;
        }
        CritSection_ReleaseRef();
      }
      if (l->Enabled()) Log_PrintFormatted(l, "UnregisterLocalTalker(%d) failed, hr=0x%x", idx, hr);
    }
    t.registered = 0;
    t.f68 = 0;
  } else {
    static LogSlot* s_p;
    LogSlot* l = s_p;
    if (l == 0) {
      CritSect_EnterAddRef();
      l = s_p;
      if (l == 0) {
        static LogSlot s_slot(3, "voice");
        l = &s_slot;
        s_p = l;
      }
      CritSection_ReleaseRef();
    }
    if (l->Enabled()) Log_PrintFormatted(l, "Local user %d was not registered", idx);
  }
}
}
