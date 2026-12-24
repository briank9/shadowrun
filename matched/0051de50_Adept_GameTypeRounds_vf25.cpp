// STATUS: MATCH
// DOES: [Game modes] Starts the match and writes it to the log.
// NAME: Adept::GameTypeRounds::StartMatch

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

struct GameId {
  unsigned __int64 a;
  unsigned __int64 b;
};

struct GameType {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18();
  virtual GameId GetGameId();
  virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void OnStart(); virtual void w105(); virtual void w106(); virtual void w107(); virtual void w108(); virtual void w109(); virtual void w110(); virtual void w111(); virtual void w112(); virtual void w113(); 
  virtual void SetState(int s, int a);
  void vf25();
  char pad_4[0x5b - 4];
  bool byte_5b;
};

struct GameTypeRounds : GameType {
  char pad_5c[0xc4 - 0x5c];
  bool byte_c4;
  bool byte_c5;
  int field_c8;
  char pad_cc[0xd8 - 0xcc];
  double time_d8;
  void vf25();
};

__forceinline LogSlot* StatusLog() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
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
  return p;
}

// FUNCTION: 0051de50
void GameTypeRounds::vf25() {
  time_d8 = -1.0;
  GameId id = GetGameId();
  LogSlot* p = StatusLog();
  if (p->Enabled()) Log_PrintFormatted(p, "GAMEID#%0I64x%0I64x game start", id.a, id.b);
  GameType::vf25();
  field_c8 = 0;
  byte_c4 = false;
  byte_c5 = false;
  if (byte_5b) OnStart();
}
