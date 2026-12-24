// STATUS: MATCH
// DOES: [Debug] Writes into the log which character does what with which weapon in which slot.
// NAME: Log_BipedWeaponSlot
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

struct NameHolder { const wchar_t* name; };
struct Weapon { const wchar_t* GetName(); };       // 0x8899f0
struct Biped { NameHolder* GetSub(); };             // 0x7a9710

// FUNCTION: 0088e430
void Log_BipedWeaponSlotMismatch(const char* who, Biped* biped, Weapon* weapon, unsigned char slot) {
  if (slot == 7) {
    static LogSlot* s_p;
    LogSlot* p = *(LogSlot* volatile*)&s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "peterbu");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot (kInvalidWeapon)}", who,
                         biped ? biped->GetSub()->name : L"(null)", biped,
                         weapon ? weapon->GetName() : L"(null)", weapon);
  } else {
    static LogSlot* s_p;
    LogSlot* p = *(LogSlot* volatile*)&s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "peterbu");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot %d}", who,
                         biped ? biped->GetSub()->name : L"(null)", biped,
                         weapon ? weapon->GetName() : L"(null)", weapon, slot);
  }
}
