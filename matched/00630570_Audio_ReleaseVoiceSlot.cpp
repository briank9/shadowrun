// STATUS: MATCH
// DOES: [Network] Signs a user of this machine out.
// NAME: Netlib::UserManager::SignOut
// Under the net lock: release voice slot *pIdx (reset if it is the current one), update the counts.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
void Audio_Update_6320c0();

struct SlotEntry {
  unsigned __int64 id;  // +0x80
  char pad[0x48];
};

struct AudioObj {
  char pad_0[1];
  char used[0xb];          // +0x1
  int count;               // +0xc
  int active;              // +0x10
  char pad_14[0x10];
  int state[0x17];         // +0x24
  SlotEntry slots[7];      // +0x80
  char pad_tail[0x2d0 - 0x80 - 7 * 0x50];
  int current;             // +0x2d0
  void ResetStateToFour();
  void ReleaseVoiceSlot(const int* pIdx);
};

// FUNCTION: 00630570
void AudioObj::ReleaseVoiceSlot(const int* pIdx)
{
  NetLock lock;
  if (current == *pIdx)
    ResetStateToFour();
  { int k = *pIdx; k = k ? k : k; if (state[k] == 2) active--; }
  { int k = *pIdx; k = k ? k : k; state[k] = 0; }
  { int k = *pIdx; k = k ? k : k; slots[k].id = 0x8000000000000000ui64; }
  { int k = *pIdx; k = k ? k : k; used[k] = 0; }
  count--;
  Audio_Update_6320c0();
}
