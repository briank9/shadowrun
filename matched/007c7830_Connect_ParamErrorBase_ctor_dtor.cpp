// STATUS: MATCH
// DOES: [Input] Loads the controls manager of the player from the game data and applies the settings of the profile.
// NAME: sr::humanPlayer::LoadControlsManager
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  __forceinline ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  __forceinline virtual ~ErrorLog() {}
  void Spew();
};

struct Source { char pad[0x3a0]; int data; };
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Source* GetSource();
};
extern Manager* g_manager;
struct Profile;
struct Mode { unsigned char value; };
struct Value { int value; };
struct Controls {
    int vptr;
    unsigned handle;
    void Bind(Profile*);
    void Sign0(Value); void Sign1(Value); void Sign2(Value); void Sign3(Value);
    void Sign4(Value); void Sign5(Value); void Sign6(Value); void Sign7(Value);
    void SetByte(Mode);
    void SetA(Value); void SetB(Value); void SetC(Value); void SetD(Value);
    void SetFlag(bool);
    void Apply(int);
};
struct Entry { Controls* obj; unsigned tag; };
extern Entry g_HandleTable[];
extern void* g_type;
extern Controls* Load(int*, ErrorLog*, int, void*);
extern int Warn(const wchar_t*);
extern void __debugbreak();
struct Settings {
    int pad[6]; Value signs[8];
    Mode mode;
    Value a, b, c, d;
    Value GetSign(int i) const { return signs[i]; }
    Value GetA() const { return a; }
    Value GetB() const { return b; }
    Value GetC() const { return c; }
    Value GetD() const { return d; }
    Mode GetMode() const { return mode; }
    bool Check(int);
};
struct Cache { Settings* Get(int*); };
extern Cache g_cache;
extern int g_slots[];
struct Profile {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual int GetState();
    char pad4[0xfc];
    int index;
    char pad104[0x1dc];
    unsigned handle;
    void LoadControls();
    int Index() const { return index; }
};

// FUNCTION: 007c7830
void Profile::LoadControls() {
    Source* src = g_manager->GetSource();
    ErrorLog errors;
    Controls* loaded = Load(&src->data, &errors, 4, g_type);
    if (loaded) handle = loaded->handle;
    else handle = 0;
    if (errors.count > 0) {
        errors.Spew();
        if (Warn(L"failed load or save, check spew log")) __debugbreak();
    }
    volatile Entry* slot = &g_HandleTable[handle & 0xffff];
    Controls* obj = slot->obj;
    unsigned tag = slot->tag;
    volatile Entry entry;
    entry.obj = obj;
    unsigned current = handle;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = current;
    Controls* c = a == b ? entry.obj : 0;
    c->Bind(this);
    if (g_slots[Index()]) {
        Settings* s = g_cache.Get(&index);
        c->Sign0(s->GetSign(0));
        c->Sign1(s->GetSign(1));
        c->Sign2(s->GetSign(2));
        c->Sign3(s->GetSign(3));
        c->Sign4(s->GetSign(4));
        c->Sign5(s->GetSign(5));
        c->Sign6(s->GetSign(6));
        c->Sign7(s->GetSign(7));
        c->SetByte(s->GetMode());
        c->SetA(s->GetA());
        c->SetB(s->GetB());
        c->SetC(s->GetC());
        c->SetD(s->GetD());
        c->SetFlag(s->Check(index));
    }
    c->Apply(GetState());
}
