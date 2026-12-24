// STATUS: MATCH (family_3: src routed through a join `src ? src : src` so its temp leaves the eax/ecx/edx round robin)
// DOES: [Network] Reads all message pieces of an arrived packet.
// NAME: Netlib::InboundFragmentQueue::ReadFragments
// Stream_DrainFragmentsLoop: opens a reader on the given source, then reads fragments until it is drained;
// each fragment is inserted unless the connection is closing (+0x400c), finally the reader is closed.
struct BitBuf {
  int f0;
  unsigned char f4;
  char pad_5[3];
  int f8;
  char fc[0x20];
  BitBuf(void* src, int bits);   // 0x6706f0
};
struct Frag : BitBuf {
  bool flag;                     // +0x2c
  Frag() : BitBuf(0, 0), flag(1) {}
};
struct Reader {
  int src;
  int pos;
  Reader() : pos(0x80000000) { src = 0; }
  void Open(int s);              // 0x670730
  void Close();                  // 0x670740
  void Read(Frag& f);            // 0x6707e0
  bool IsDone(int n);            // 0x670a70
};
struct Conn {
  void Insert(Frag* f);          // 0x671430
  void Drain(int a, int b, int src);
  char pad_0[0x400c];
  int closing;
};

// FUNCTION: 00671900
void Conn::Drain(int a, int b, int src)
{
  Reader r;
  r.Open(src ? src : src);
  while (!r.IsDone(0)) {
    Frag f;
    r.Read(f);
    if (closing == 0)
      Insert(&f);
  }
  r.Close();
}
