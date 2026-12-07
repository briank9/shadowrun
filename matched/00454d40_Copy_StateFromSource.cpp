// STATUS: 91.6% only the first 4 instructions: original loads the param (ecx) before the zero byte stores (xor dl,dl); ours zeroes with cl first. Tried ~45 shapes (inline helpers, ctor, operator=, restrict, by-value SP, flags, LTCG)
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
