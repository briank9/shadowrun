// STATUS: MATCH
// DOES: [Network] Writes the change of a character's grenade into a network packet.
// NAME: sr::BipedProjectileChange::Write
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
  void WriteBits16(unsigned* p, int bits);       // 0x65d660
  void WriteBits8(unsigned char* p, int bits);   // 0x65d5d0
  void ReadFloat(float* p);                      // 0x65d930
  void WriteFloat(float* p);                     // 0x65d920
  void WriteU32Checked(const wchar_t* name, int v); // 0x8cf150
  void W8(unsigned char v) { WriteBits8(&v, 8); }
  void Ser(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
  void Ser(float* p) { if (mode == 2) ReadFloat(p); else WriteFloat(p); }
};

namespace sr {
struct Vec3 { float x, y, z; };
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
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
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094a0d0
void BipedProjectileChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  Vec3& ori = f18;
  Vec3& pos = f24;
  if (f32) {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldencode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedProjectileChange - Encode: Projectile:%d Entity:%d Type:%d Slot:%d Purchased:%d", f0c, f0e, f10, f14, f30);
  } else {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldencode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedProjectileChange - Encode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f",
                         f0c, f31, ori.y * 57.295780181884766, ori.x * 57.295780181884766, pos.x, pos.y, pos.z);
  }
  s->Ser(&f32);
  unsigned a = f0c;
  s->WriteBits16(&a, 0x10);
  unsigned b;
  if (f32) {
    b = f0e;
    s->WriteBits16(&b, 0x10);
    s->WriteU32Checked(L"projectileType", f10);
    s->W8(f14);
    s->Ser(&f30);
  } else {
    s->Ser(&f31);
    s->Ser(&ori.y);
    s->Ser(&ori.x);
    s->Ser(&pos.x);
    s->Ser(&pos.y);
    s->Ser(&pos.z);
  }
}
}
