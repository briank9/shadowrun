// STATUS: MATCH
// DOES: [Network] Reads the change of a character's grenade from a network packet.
// NAME: sr::BipedProjectileChange::Read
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

struct Stream {
  int pad_0;
  int mode;
  void ReadBool(bool* p);                        // 0x65cca0
  void WriteBool(bool* p);                       // 0x65cc60
  void ReadBits16(unsigned short* p, int bits);  // 0x65d610
  void ReadBits8(unsigned char* p, int bits);    // 0x65d580
  void ReadFloat(float* p);                      // 0x65d930
  void WriteFloat(float* p);                     // 0x65d920
  void ReadU32Checked(const wchar_t* name, int* p); // 0x8cf170
  void Ser(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
  void Ser(float* p) { if (mode == 2) ReadFloat(p); else WriteFloat(p); }
};

namespace sr {
struct Vec3 { float x, y, z; };
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct BipedProjectileChange : StateOfTheWorldChange {
  unsigned short f0c;
  unsigned short f0e;
  int f10;
  unsigned char f14;
  Vec3 f18;
  Vec3 f24;
  bool f30;
  bool f31;
  bool f32;
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094a430
void BipedProjectileChange::vf03(Stream* s) {
  Vec3& ori = f18;
  StateOfTheWorldChange::vf03(s);
  s->Ser(&f32);
  unsigned short* pc = &f0c;
  s->ReadBits16(pc, 0x10);
  Vec3& pos = f24;

  if (f32) {
    s->ReadBits16(&f0e, 0x10);
    s->ReadU32Checked(L"projectileType", &f10);
    s->ReadBits8(&f14, 8);
    s->Ser(&f30);
  } else {
    s->Ser(&f31);
    s->Ser(&ori.y);
    s->Ser(&ori.x);
    s->Ser(&pos.x);
    s->Ser(&pos.y);
    s->Ser(&pos.z);
    ori.z = 0.0f;
  }
  if (f32) {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworlddecode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    // The original decoder also uses the "Encode" string at 0xf605d8.
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedProjectileChange - Encode: Projectile:%d Entity:%d Type:%d Slot:%d Purchased:%d", *pc, f0e, f10, f14, f30);
  } else {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworlddecode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedProjectileChange - Decode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f",
                         *pc, f31, ori.y * 57.295780181884766, ori.x * 57.295780181884766, pos.x, pos.y, pos.z);
  }
}
}
