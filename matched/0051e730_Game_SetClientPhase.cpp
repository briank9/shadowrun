// STATUS: MATCH
// DOES: [Game modes] Brings the round on a client into the state that the server reports and writes it to the log.
// NAME: Adept::GameTypeRounds::SetClientState
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int minimumLevel;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool CheckEnabled() const;
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->minimumLevel;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct GameId {
  unsigned __int64 a;
  unsigned __int64 b;
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_stringHeap;
struct Text {
  wchar_t* s;
  Text() : s(0) {}
};
struct PhaseText : Text {
  ~PhaseText() {
    if (s && !InterlockedDecrement((long*)s - 1))
      Mem_FreeOrRelease((long*)s - 1, g_stringHeap);
  }
};
struct ResetText : Text {
  ~ResetText() throw();                            // 0x40114f
};
bool IntToWString(Text*, int);                      // 0x488ab0

namespace Adept {
struct GameTypeRounds {
  virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();  virtual void v4();
  virtual void v5();  virtual void v6();  virtual void v7();  virtual void v8();  virtual void v9();
  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();  virtual void v14();
  virtual void v15();  virtual void v16();  virtual void v17();  virtual void v18();  virtual void v19();
  virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();  virtual void v24();
  virtual void GetGameId(GameId*);  virtual void v26();  virtual void v27();  virtual void v28();  virtual void v29();
  virtual void v30();  virtual void v31();  virtual void v32();  virtual void v33();  virtual void v34();
  virtual void v35();  virtual void v36();  virtual void v37();  virtual void v38();  virtual void v39();
  virtual void v40();  virtual void v41();  virtual void v42();  virtual void v43();  virtual void v44();
  virtual void v45();  virtual void v46();  virtual void v47();  virtual void v48();  virtual void v49();
  virtual void v50();  virtual void v51();  virtual void v52();  virtual void v53();  virtual void v54();
  virtual void v55();  virtual void v56();  virtual void v57();  virtual void v58();  virtual void v59();
  virtual void v60();  virtual void v61();  virtual void v62();  virtual void v63();  virtual void v64();
  virtual void v65();  virtual void v66();  virtual void v67();  virtual void v68();  virtual void v69();
  virtual void v70();  virtual void v71();  virtual void v72();  virtual void v73();  virtual void v74();
  virtual double LocalTime();  virtual void v76();  virtual void v77();  virtual void v78();  virtual void v79();
  virtual void v80();  virtual void v81();  virtual void v82();  virtual void v83();  virtual void v84();
  virtual void v85();  virtual void v86();  virtual void v87();  virtual void v88();  virtual void v89();
  virtual void v90();  virtual void v91();  virtual void v92();  virtual void v93();  virtual void v94();
  virtual void v95();  virtual void v96();  virtual void v97();  virtual void v98();  virtual void v99();
  virtual void v100();  virtual void v101();  virtual void v102();  virtual void v103();  virtual void v104();
  virtual void Reset();  virtual void v106();  virtual void v107();  virtual void v108();  virtual void v109();
  virtual void v110();  virtual void v111();  virtual void v112();  virtual void v113();  virtual void v114();
  virtual void LeavePhase();  virtual void EnterPhase(int);
  char pad_8[0x58 - 8];
  bool started;
  bool active;
  char pad_5a[0xa8 - 0x5a];
  int phase;
  char pad_ac[0xc8 - 0xac];
  int round;
  double startTime;
  char pad_d8[0xe1 - 0xd8];
  bool reset;
  int NextPhase(int);                             // 0x51d840
  void SetClientPhase(int, double, bool, int);
};

// FUNCTION: 0051e730
void GameTypeRounds::SetClientPhase(int target, double start, bool forceReset, int newRound)
{
  // Each log site has its own channel and game ID buffer. The timestamp is shared.
  struct EventData { double now; GameId ids[3]; };
  __declspec(align(8)) EventData log;
  if (!active) return;
  reset = forceReset;
  round = newRound;
  if (target == 0) {
    if (phase == 9) return;
    phase = 0;
    startTime = start;
    started = true;
    active = true;
    PhaseText value;
    IntToWString(&value, 0);
    log.now = LocalTime();
    GameId& id = log.ids[0];
    GetGameId(&id);
    static LogSlot* s_p;
    __declspec(align(64)) LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "game:status");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                         id.a, id.b, value.s, round, startTime, log.now);
    return;
  }

  startTime = start;
  if (forceReset && target != 9) {
    Reset();
    LeavePhase();
    phase = target;
    ResetText value;
    IntToWString(&value, target);
    log.now = LocalTime();
    GameId& id = log.ids[1];
    GetGameId(&id);
    static LogSlot* s_p;
    __declspec(align(64)) LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "game:status");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->CheckEnabled())
      Log_PrintFormatted(p, "GAMEID#%0I64x%0I64x client reset phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                         id.a, id.b, value.s, round, startTime, log.now);
    EnterPhase(phase);
    return;
  }

  // Advance through intermediate phases, stopping at the terminal phase.
  while (phase != target && phase != 9) {
    LeavePhase();
    if (target == 4 && phase == 3)
      phase = 4;
    else if (target == 9 && phase == 7)
      phase = 9;
    else
      phase = NextPhase(phase);
    PhaseText value;
    IntToWString(&value, phase);
    log.now = LocalTime();
    GameId& id = log.ids[2];
    GetGameId(&id);
    static LogSlot* s_p;
    __declspec(align(64)) LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "game:status");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    LogObj* o = p->obj;
    if ((o->f9 || o->fa || o->fb) && p->level >= *(volatile int*)&o->minimumLevel)
    {
      int r = round;
      Log_PrintFormatted(p, "GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                         id.a, id.b, value.s, r, startTime, log.now);
    }
    EnterPhase(phase);
  }
}
}
