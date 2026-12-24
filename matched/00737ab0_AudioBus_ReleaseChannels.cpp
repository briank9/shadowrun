// STATUS: MATCH
// DOES: [Player] Loads or saves the profile of the current player when needed, and drops all profiles when nobody is signed in.
// NAME: PlayerProfiles_Update
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Channel {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Release();  // +0x1c
};

struct AudioState {
  char pad[0x2d0];
  unsigned current;  // +0x2d0
};
extern AudioState* g_audioState;

struct Entry {
  char pad[0xa0];
  char dirtyA;  // +0xa0
  char dirtyB;  // +0xa1
};

struct AudioBus {
  Channel* channels[4];
  Entry* GetOrCreateEntry(const unsigned& idx);
  void ApplyA(unsigned idx, Entry* e);
  void ApplyB(unsigned idx, Entry* e);
  void ReleaseChannels();
};

// FUNCTION: 00737ab0
void AudioBus::ReleaseChannels()
{
  NetLock lock;
  if (g_audioState->current < 4) {
    unsigned idx = g_audioState->current;
    Entry* e = GetOrCreateEntry(idx);
    if (e->dirtyA)
      ApplyA(idx, e);
    if (e->dirtyB)
      ApplyB(idx, e);
  } else {
    for (int i = 0; i < 4; i++) {
      if (channels[i]) {
        channels[i]->Release();
        channels[i] = 0;
      }
    }
  }
}
