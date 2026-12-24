// STATUS: MATCH
// DOES: [Network] Packs a shot into few bits: target, part and place of the hit relative to the target or in the world.
// NAME: sr::WeaponUpdate::WriteShot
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

struct BitStream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int a);                         // 0xc
  virtual void Begin();                              // 0x10
  virtual void End();                                // 0x14
  void Clear();                                      // 0x65d1c0
  void Seek(int pos);                                // 0x65dfc0
  void ReadBool(char* p);                            // 0x65cca0
  void WriteBool(char* p);                           // 0x65cc60
  void WriteBits(void* p, int n);                    // 0x65d700
  void Read16(unsigned*);                     // 0x65d480
  void Write16(unsigned*);                    // 0x65d440
  void ReadExtra(void*);                      // 0x67a370
  void WriteExtra(void*);                     // 0x67a340
  int mode;                                          // +4
  char pad_8[0xc];
  int size;                                          // +0x14 (block+0x1c)
  char pad18[0x20];
  void Ser16(unsigned& v) { if (mode == 2) Read16(&v); else Write16(&v); }
  void SerExtra(void* v) { if (mode == 2) ReadExtra(v); else WriteExtra(v); }
  void Flag(char f) { Ser(&f); }
  __forceinline void Ser(char* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
};

extern LogSlot* s_p;                          // 0x195a258
unsigned Quant_ToBucketIndex(float, float, float, int, int); // 0x4888e0

struct V3 {
  float x, y, z;
};
struct Object { int field0; unsigned short id; };
struct Handle { unsigned ref; Object* Resolve(); };   // 0x4dbf00
struct UpdateBlock {
  int field0, bits;
  BitStream stream;
  char field40, extra, compact;
  char pad43[2];
  unsigned char slot;
  char flag46, flag47;
  unsigned mode;
  Handle handle;
  unsigned packed;
  V3 position;
  char data[0x80];
  char ready;
};
struct Encoder {
  char pad[0x294];
  bool sendPosition, sendFlag;
  void Class_SerializeUpdateBlock(UpdateBlock*);
};

// FUNCTION: 0093c910
void Encoder::Class_SerializeUpdateBlock(UpdateBlock* b)
{
  unsigned entityId;
  struct EncodedFields { unsigned slot, localX, localY, localZ, packed, globalX, globalY, globalZ; } values;
  BitStream* s = &b->stream;
  s->Clear();
  s->Reset(0);
  s->Seek(0);
  s->Ser(&b->compact);
  if (b->compact) {
    Object* obj = b->handle.Resolve();
    unsigned id;
    if (obj) {
      id = obj->id;
      unsigned t = obj->id; if (!(t & 0x6000)) id = 0;
    } else id = 0;
    s->Ser16(id);
    unsigned m = b->mode;
    s->WriteBits(&m, 3);
  } else {
    Object* obj = b->handle.Resolve();
    if (obj) {
      char one = 1;
      s->Ser(&one);
      entityId = obj->id;
      s->Ser16(entityId);
      unsigned ix = b->slot == 0xff ? 31 : b->slot;
      values.slot = ix;
      s->WriteBits(&values.slot, 5);
      unsigned qx = Quant_ToBucketIndex(b->position.x, -8.0f, 8.0f, 8, 1);
      unsigned qy = Quant_ToBucketIndex(b->position.y, -8.0f, 8.0f, 8, 1);
      unsigned qz = Quant_ToBucketIndex(b->position.z, -8.0f, 8.0f, 8, 1);
      values.localX = qx;
      s->WriteBits(&values.localX, 8);
      values.localY = qy;
      s->WriteBits(&values.localY, 8);
      values.localZ = qz;
      s->WriteBits(&values.localZ, 8);
      values.packed = (b->packed >> 18) & 0x1fff;
      s->WriteBits(&values.packed, 4);
    } else {
      char flag = 0;
      s->Ser(&flag);
      if (sendPosition) {
        unsigned qx = Quant_ToBucketIndex(b->position.x, -1200.0f, 1200.0f, 16, 1);
        unsigned qy = Quant_ToBucketIndex(b->position.y, -1200.0f, 1200.0f, 16, 1);
        unsigned qz = Quant_ToBucketIndex(b->position.z, -1200.0f, 1200.0f, 16, 1);
        values.globalX = qx;
        s->WriteBits(&values.globalX, 16);
        values.globalY = qy;
        s->WriteBits(&values.globalY, 16);
        values.globalZ = qz;
        s->WriteBits(&values.globalZ, 16);
      }
    }
    s->Ser(&b->extra);
    if (b->extra) {
      s->Ser(&b->flag46);
      if (sendFlag) s->Ser(&b->flag47);
      s->SerExtra(b->data);
    }
  }
  LogSlot* p = s_p;
  b->bits = *(volatile int*)&b->stream.size;
  b->ready = 1;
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
    Log_PrintFormatted(p, "PrepFrameEncode orignal %d", b->bits);
  s->Begin();
  s->End();
}
