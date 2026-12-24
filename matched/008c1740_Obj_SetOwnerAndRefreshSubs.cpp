// STATUS: MATCH
// DOES: [Animation] Connects the animation of a weapon and the arms that hold it with the aim values of a character.
// NAME: sr::WeaponAnimStateEngine::BindAimValues
struct Src {
  int f0;
  int id;              // 0x4
  char pad_8[0x40c - 8];
  float a;             // 0x40c
  float b;             // 0x410
  float c;             // 0x414
  char pad_418[0x424 - 0x418];
  float d;             // 0x424
  float e;             // 0x428
};

struct Sub;

struct Obj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
  virtual void Setup(int idx, float* e, float* d, float* a, float* b, float* c);   // 0x5c
  Sub* GetSub(int idx);   // 0x4b0660
  char pad_4[0x74 - 4];
  Sub* sub0f;    // 0x74
  char pad_78[0x80 - 0x78];
  Sub* sub14;    // 0x80
  char pad_84[0xac - 0x84];
  Sub* sub2e;    // 0xac
  Sub* sub2f;    // 0xb0
  char pad_b4[0xf4 - 0xb4];
  int ownerId;   // 0xf4
  void SetOwner(Src* s);
};

// FUNCTION: 008c1740
void Obj::SetOwner(Src* s)
{
  if (s)
    ownerId = s->id;
  else
    ownerId = 0;
  sub0f = GetSub(0xf);
  if (sub0f)
    Setup(0xf, &s->e, &s->d, &s->a, &s->b, &s->c);
  sub14 = GetSub(0x14);
  if (sub14)
    Setup(0x14, &s->e, &s->d, &s->a, &s->b, &s->c);
  sub2e = GetSub(0x2e);
  sub2f = GetSub(0x2f);
  if (sub2f)
    Setup(0x2f, &s->e, &s->d, &s->a, &s->b, &s->c);
}
