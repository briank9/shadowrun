// STATUS: MATCH
// DOES: [Characters] Destroys the description of a character.
// NAME: sr::PersonDescription::~PersonDescription
// sr::PersonDescription virtual dtor body: base (0x46dee0), member +0x18 (two heap buffers, inline dtor),
// member +0x48 (pointer array, out-of-line dtor 0x4756d0) drained in the body first. EH map 0x1085314.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Base {
  virtual ~Base();
  int pad_4[5];
};

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Holder {
  int pad_0[2];
  Buf m_a;                                             // +0x08
  int pad_c;
  Buf m_b;                                             // +0x10
};

struct PtrArray {
  int pad_0[4];
  void Drain();                                        // 0x4b5090
  ~PtrArray() throw();                                       // 0x4756d0
};

struct PersonDescription : Base {
  Holder m_18;                                         // +0x18
  int pad_2c[7];
  PtrArray m_48;                                       // +0x48
  virtual ~PersonDescription();
};

// FUNCTION: 008c86c0
PersonDescription::~PersonDescription() {
  m_48.Drain();
}
