// STATUS: MATCH
// NAME: AnimPlayer::Advance
// DOES: [Animation] Moves the time of an animation player on and returns whether the end is reached.
struct Acc { int pad0[11]; float acc; int pad1[3]; float limit;
  bool Add(float dt);
};
// FUNCTION: 004b2790
bool Acc::Add(float dt) {
  acc = (float)((double)dt + (double)acc);
  return (double)acc >= (double)limit ? true : false;
}
