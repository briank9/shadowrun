// STATUS: MATCH
// DOES: [Data] Destroys the settings of a part of an object and notes this in the log.
// NAME: Adept::Component::Model::~Model
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Th() const { return f6c; }
  bool On(int lvl) const { return (f9 != 0 || fa != 0 || fb != 0) && lvl >= Th(); }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    return obj->On(level);
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

namespace Adept {
struct ComponentBase {
  virtual ~ComponentBase();
  int f4;
  int pad_8[2];
  unsigned idLo;
  unsigned idHi;
};
struct ComponentModel : ComponentBase {
  virtual ~ComponentModel();
};
}

// FUNCTION: 0050c930
Adept::ComponentModel::~ComponentModel() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(1, "cacheclean");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "Component Model Delete %%016I64X : %08x : %08x ", idLo, idHi, this, f4);
}
