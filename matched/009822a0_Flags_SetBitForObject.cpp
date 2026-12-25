// STATUS: MATCH
// DOES: [Magic] Sets a mark and, if wanted, a further value in the network record of a magic, for all 32 players or in the common record.
struct Settings { char pad[0x10d]; char splitAll; };
extern Settings* g_settings;

struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int Index(); };

struct Flags {
  void SetBitForObject(Obj* o, unsigned char bit, bool setVal, unsigned char v);
};

// FUNCTION: 009822a0
void Flags::SetBitForObject(Obj* o, unsigned char bit, bool setVal, unsigned char v) {
  int i = o->Index();
  if (g_settings->splitAll) {
    unsigned char* p = (unsigned char*)this + 0x3c1 + i * 0x24;
    int n = 0x20;
    do {
      unsigned char f = *p;
      *(unsigned int*)(p + 0x1f) |= (f & bit) == 0;
      *p = f | bit;
      if (setVal) p[3] = v;
      p += 0x144;
    } while (--n);
  } else {
    char* q = (char*)this + i * 0x24;
    unsigned char f = q[0x27d];
    *(unsigned int*)(q + 0x29c) |= (f & bit) == 0;
    q[0x27d] = f | bit;
    if (setVal) q[0x280] = v;
  }
}
