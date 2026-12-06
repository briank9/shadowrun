// STATUS: 7.3% not matchable in plain C++ yet: the length comes in eax and the object in edi (no C calling convention
// does that), and the code is in the 0x00b4 library with the same odd register-input pattern as the notes describe.
// FLAGS: /O2 /Gy
struct Buffer {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void Fill(void* dst, int n);     // slot 3 (+0xc)
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual unsigned Align();                // slot 7 (+0x1c)
};

extern "C" __declspec(dllimport) unsigned long __stdcall TlsGetValue(unsigned long index);
extern unsigned long DAT_0195b754;
void Buffer_ReallocWithCopy(void* buf, int size, int flag);
void Pool_FreeBlock(void* p, unsigned size, int kind);

// FUNCTION: 00b4a5e0
void Buffer_AllocFillBytes(Buffer* self, int n) {
  unsigned pad = self->Align();
  unsigned char* data = 0;
  int cap = 0x80000020;
  if (n > 0) {
    if (n > 0x20) {
      int want = n < 0x40 ? 0x40 : n;
      Buffer_ReallocWithCopy(&data, want, 1);
    }
    for (int i = 0; i < n; i++) {
      data[i] = 0xff;
    }
  }
  unsigned rest = (n - 1U) & pad;
  if (rest != 0) {
    self->Fill(data, n - rest);
  }
  if (cap >= 0) {
    unsigned size = cap & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(data, size, 0x15);
  }
}
