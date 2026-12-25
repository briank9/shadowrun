// STATUS: MATCH
// DOES: [Network] Tells the queue of outgoing message pieces that a packet has arrived, unless the queue is stopped.
struct AckSub {
  void Net_AckFragmentsByKey(unsigned __int64 key);
};
struct FragOwner {
  char pad_0[0x48];
  AckSub sub;                                      // +0x48
  char pad_49[0x4060 - 0x49];
  int counter4060;                                 // +0x4060
  void Net_AckFragmentsIfIdle(unsigned __int64 key);
};

// FUNCTION: 0066a630
void FragOwner::Net_AckFragmentsIfIdle(unsigned __int64 key) {
  if (counter4060 == 0) {
    sub.Net_AckFragmentsByKey(key);
  }
}
