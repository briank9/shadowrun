// STATUS: MATCH
// DOES: [Network] Copies a network address without its text form.
// NAME: NetworkAddress_Assign_00454d40
template<class T> inline T Tn(T x){ return x ? x : x; }
struct Blk { short s[18]; };
struct State {
  int f0;
  char name[0x44];
  char name2[0x40];
  char b88, b89;
  Blk blk;
  short pad_ae;
  int fb0, fb4;
  State* CopyFrom(const State& o);
};
// FUNCTION: 00454d40
State* State::CopyFrom(const State& o) {
  const State* p = Tn(&o);
  name[0] = 0;
  name2[0] = 0;
  b88 = p->b88;
  b89 = p->b89;
  blk = p->blk;
  fb0 = p->fb0;
  fb4 = p->fb4;
  return this;
}
