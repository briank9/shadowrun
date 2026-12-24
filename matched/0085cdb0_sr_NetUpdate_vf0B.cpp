// STATUS: MATCH
// DOES: [Network] Resets for one client what is known about an update, so that it is sent again.
// NAME: sr::NetUpdate::ResetClient
struct Clock {
  char pad_0[0x134];
  unsigned milliseconds;
};
extern Clock* g_clock;
struct Key {
  char pad_0[0x44];
  int index;
};

namespace sr {
struct NetUpdate {
  char pad_0[0x70];
  unsigned char flags[32];
  double times[43];
  int counters[32];
  void vf0B(Key* key);
};

// FUNCTION: 0085cdb0
void NetUpdate::vf0B(Key* key) {
  Clock* clock = g_clock;
  flags[key->index] = 0;
  counters[key->index] = 0;
  times[key->index] = clock->milliseconds / 1000.0;
}
}
