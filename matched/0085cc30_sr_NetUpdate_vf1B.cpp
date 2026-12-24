// STATUS: MATCH
// DOES: [Network] Writes an update into a packet and counts for the statistics how much it took.
// NAME: sr::NetUpdate::WriteCounted
struct Stream {
  char pad_0[0x14];
  int position;
};
struct Stats { void AddToCounter(int index, int amount); };
Stats* GetStats();

namespace sr {
struct NetUpdate {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();

  virtual void vf04(Stream* stream, int arg);
  virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  virtual int vf11();
  void vf1B(Stream* stream, int arg);
};

// FUNCTION: 0085cc30
void NetUpdate::vf1B(Stream* stream, int arg) {
  int index = vf11();
  Stats* stats = GetStats();
  int before = stream->position;
  vf04(stream, arg);
  stats->AddToCounter(index + 0x400, stream->position - before);
}
}
