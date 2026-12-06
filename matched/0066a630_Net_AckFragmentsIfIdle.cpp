// STATUS: 40.0% compiler emits a tail jmp to the callee where the original does call + ret 8 (tried /O1, /Oy-, volatile arg copies)
struct AckSub {
  int Net_AckFragmentsByKey(int a, int b);
};
struct FragOwner {
  char pad_0[0x4060];
  int counter4060;
  void Net_AckFragmentsIfIdle(int a, int b);
};

// FUNCTION: 0066a630 ?Net_AckFragmentsIfIdle@FragOwner@@QAEXHH@Z
void FragOwner::Net_AckFragmentsIfIdle(int a, int b) {
  if (counter4060 == 0) {
    ((AckSub*)((char*)this + 0x48))->Net_AckFragmentsByKey(a, b);
  }
}
