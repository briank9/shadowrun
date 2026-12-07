// STATUS: wip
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
  name[0] = 0;
  name2[0] = 0;
  b88 = o.b88;
  b89 = o.b89;
  blk = o.blk;
  fb0 = o.fb0;
  fb4 = o.fb4;
  return this;
}
