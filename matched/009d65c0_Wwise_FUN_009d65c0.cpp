// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the place in a streamed sound forward without playing; counts loops and returns 17 at the end.
// NAME: Wwise::SourceStreamPCM_SkipFrames
// FUNCTION: 009d65c0

struct Fmt {
  unsigned pad0;
  unsigned bits_4; // +0x4 -> +0x24
};

struct Src {
  char pad0[0x20];
  Fmt fmt;
};

struct Holder {
  char pad0[0x64];
  Src* src;
};

struct Voice {
  char pad0[0xc];
  Holder* holder;   // +0xc
  char pad10[0x10];
  unsigned short loopCount; // +0x20
  char pad22[0x6];
  unsigned start;   // +0x28
  unsigned len;     // +0x2c
  char pad30[0xc];
  bool done; // +0x3c
  char pad3d[0x3];
  unsigned pos;     // +0x40
  char pad44[0x4];
  unsigned loopStart; // +0x48
  unsigned loopEnd;   // +0x4c

  int Helper(unsigned* pCount); // 0x9ce5a0
  unsigned GetEnd() const { return loopCount != 1 ? loopEnd : start + len; }
  int Fun(unsigned* pCount);
};

int Voice::Fun(unsigned* pCount) {
  if (done) return Helper(pCount);
  Fmt* f = &holder->src->fmt;
  unsigned blockAlign = (f->bits_4 >> 10) & 0x1f;
  pos += blockAlign * (*pCount);
  unsigned end = (loopCount != 1) ? loopEnd : (start + len);
  if (pos >= end) {
    unsigned excess = (pos - end) / ((f->bits_4 >> 10) & 0x1f);
    *pCount -= excess;
    if (loopCount != 1) {
      pos = loopStart;
      if (loopCount > 0) loopCount--;
    } else {
      done = true;
      return 0x11;
    }
  }
  return 0x2d;
}
