// STATUS: MATCH
// DOES: [Debug] Writes for the debug display which behaviours the lower and the upper body run while a character follows orders.
// NAME: sr::State_Obey::GetDebugText
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct SharedStr {
  void Assign(const wchar_t* s);   // 0x4010fa
  void Append(wchar_t c);          // 0x455840
};

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

extern const wchar_t g_str_f51d48[];   // "Lower State\n"
extern const wchar_t g_str_f51d1c[];   // "Upper State\n"
extern const wchar_t g_str_f51d40[];
extern const wchar_t g_str_f51d38[];
extern const wchar_t g_str_f2cc64[];

struct SubState {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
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
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void Describe(WS* out, int x);   // +0x100
};

namespace gaia {
struct State_Migrate {
  void vf40(SharedStr* s, int x);   // 0x5b81a0
};
}

namespace sr {
struct State_Obey : gaia::State_Migrate {
  char pad_0[0x4c];
  SubState* lower;   // +0x4c
  SubState* upper;   // +0x50
  void vf40(SharedStr* s, int x);
};
}

// FUNCTION: 008238a0
void sr::State_Obey::vf40(SharedStr* s, int x)
{
  gaia::State_Migrate::vf40(s, x);
  if (lower) {
    s->Assign(g_str_f51d48);
    WS ws;
    lower->Describe(&ws, x);
    s->Assign(g_str_f51d40);
    for (unsigned i = 0; i < wcsnlen(ws.s, 0x7fffffff) - 1; i++) {
      if (ws.s[i] == L'\n') s->Assign(g_str_f51d38);
      else s->Append(ws.s[i]);
    }
    s->Assign(g_str_f2cc64);
  }
  if (upper) {
    s->Assign(g_str_f51d1c);
    WS ws;
    upper->Describe(&ws, x);
    s->Assign(g_str_f51d40);
    for (unsigned i = 0; i < wcsnlen(ws.s, 0x7fffffff) - 1; i++) {
      if (ws.s[i] == L'\n') s->Assign(g_str_f51d38);
      else s->Append(ws.s[i]);
    }
    s->Assign(g_str_f2cc64);
  }
}
