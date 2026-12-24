// STATUS: MATCH
// DOES: [Network] Writes the waiting shots of a weapon for one client into a message, a limited number at a time.
// NAME: sr::WeaponUpdate::Write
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
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && (level ? level : level) >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Stream {
  int x; int mode;
  void Read(char* v);            // 0x65cca0
  void Write(char* v);           // 0x65cc60
  void Bits(void* p, int z, unsigned n); // 0x65cec0
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void SerFlag(Stream* s, char v) { Ser(s, &v); }

extern LogSlot* s_p;
struct Range { int a; unsigned** begin; unsigned** end; };
struct Fields { Range Get(); };
struct Event { double time; char pad_8[0x48]; int slot; };

namespace sr {
struct WeaponUpdate {
  char pad_0[0x278];
  Fields fields;
  void vf04(Stream* s, Event* e);
};

// FUNCTION: 0093d5a0
void WeaponUpdate::vf04(Stream* s, Event* e) {
  int n = 0;
  Range r = fields.Get();
  while (r.begin != r.end) {
    unsigned* w = *r.begin++;
    if ((w[0] & (1 << e->slot)) && w[1] > 0) {
      LogSlot* p = s_p;
      if (p == 0) {
        CritSect_EnterAddRef();
        p = s_p;
        if (p == 0) {
          static LogSlot s_slot(0, "weaponencodedecode");
          p = &s_slot;
          s_p = p;
        }
        CritSection_ReleaseRef();
      }
      if (p->Enabled())
        Log_PrintFormatted(p, "encode %d", w[1]);
      SerFlag(s, 1);
      s->Bits(w + 2, 0, w[1]);
      if (n == 8) break;
      n++;
    }
  }
  char more = 0;
  Ser(s, &more);
}
}
