// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Files] Fills a file up with a number of equal bytes.
// NAME: hkStreamWriter_PadOut_00b4a5e0
struct Buffer {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void Fill(void* dst, int n);     // slot 3 (+0xc)
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual int Align();                     // slot 7 (+0x1c)
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long DAT_0195b754;
void Buffer_ReallocWithCopy(void* buf, int size, int flag);
struct hkMemory { void deallocate(void* p, int size, int kind); };

template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkInplaceArray32 {
  unsigned char* m_data;
  int m_size;
  unsigned m_cap;
  unsigned char m_storage[32];
  __forceinline hkInplaceArray32() : m_data(m_storage), m_size(0), m_cap(0x80000020) {}
  __forceinline ~hkInplaceArray32() {
    if ((m_cap & 0x80000000) == 0) {
      int c = m_cap & 0x3fffffff;
      hkMemory* m = (hkMemory*)TlsGetValue(DAT_0195b754);
      m->deallocate(m_data, c, 0x15);
    }
  }
  __forceinline void reserve(int n) {
    int c = m_cap & 0x3fffffff;
    if (c < n) {
      int c2 = 2 * c;
      int w = n < c2 ? c2 : n;
      Buffer_ReallocWithCopy(this, w, 1);
    }
  }
  __forceinline void setSize(int n, unsigned char v) {
    if (n > 0) {
    reserve(n);
    for (int i = 0; i < n; i++) J_(m_data)[i] = v;
    }
    m_size = n;
  }
};

// FUNCTION: 00b4a5e0 ?PadOut@@YAXPAUBuffer@@H@Z
static __declspec(noinline) void PadOut(Buffer* self, int n) {
  int mask = self->Align();
  hkInplaceArray32 a;
  a.setSize(n, 0xff);
  int rest = (n - 1) & mask;
  if (rest != 0) {
    self->Fill(a.m_data, n - rest);
  }
}

void PadCaller(Buffer* s, int n) {
  s->slot0();
  PadOut(s, 0x10 - n);
  s->slot1();
  PadOut(s, n);
  s->slot2();
}
