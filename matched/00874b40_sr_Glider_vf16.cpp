// STATUS: MATCH
// DOES: [Tech] Updates the glider: after a jump from the ground it opens with a short delay.
// NAME: sr::Glider::Update
struct Entity {
  void TryStartAnimState(int s);
};

struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];          // 0x11e8cf0

__forceinline Entity* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AntiMagicTech {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void Slot40(int a);
  void vf16(float dt);
  char pad_4[0x2c - 4];
  bool field_2c;
  char pad_2d[0x48 - 0x2d];
};

struct Glider : AntiMagicTech {
  bool field_48;
  float field_4c;
  unsigned hField_50;
  void vf16(float dt);
};

// FUNCTION: 00874b40
void Glider::vf16(float dt) {
  AntiMagicTech::vf16(dt);
  if (field_48) {
    field_4c -= dt;
    if (field_4c <= 0.0f) {
      field_48 = false;
      field_4c = 0.0f;
      Slot40(0);
    }
  }
  Entity* obj = ResolveH(&g_HandleTable[hField_50 & 0xffff], hField_50);
  if (obj) {
    if (field_2c) obj->TryStartAnimState(7);
    else obj->TryStartAnimState(8);
  }
}
