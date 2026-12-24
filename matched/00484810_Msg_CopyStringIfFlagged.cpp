// STATUS: MATCH
// DOES: [Debug] Writes an entry of kind 0x6b with a resource name to the binary log.
// NAME: BinaryLog_WriteResource6B
// Msg_GetStringIfEnabled: when any of the three config flags is set and the level reaches the threshold, fetch
// resource 0x6b and hand it the argument; always release (null when skipped).
struct Cfg {
  char pad_0[9];
  char b9, bA, bB;                                     // +0x09
  char pad_c[0x60];
  int threshold;                                       // +0x6c
};
struct Res;
struct Msg {
  Cfg* m_cfg;                                          // +0x00
  int m_level;                                         // +0x04
  Res* Get(int id);
  void Use(Res* r, int arg);
  void Release(Res* r);
  void Run(int arg);
};

// FUNCTION: 00484810
void Msg::Run(int arg) {
  Res* r = 0;
  Cfg* c = m_cfg;
  if ((c->b9 || c->bA || c->bB) && m_level >= c->threshold) {
    r = Get(0x6b);
    if (r)
      Use(r, arg);
  }
  Release(r);
}
