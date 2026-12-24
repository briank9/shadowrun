// STATUS: MATCH
// DOES: [Network] Chooses the user who plays on this machine; without a signed-in one he plays as "Default".
// NAME: Netlib::UserManager::SelectUser
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
void Net_BuildMachineMoniker();  // 0x6320c0
void* __cdecl Zero_Bytes(void* p, int c, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int dstCount, const wchar_t* src, unsigned int count);

struct WName32 {
  wchar_t buf[32];
  __forceinline void CopyName(const wchar_t* src) {
    Zero_Bytes(this, 0, 0x40);
    wcsncpy_s(buf, 0x20, src, 0x1f);
    buf[0x1f] = L'\0';
  }
};

struct Token {
  int lo, hi;
  Token();                       // 0x62f9b0
};

namespace Netlib {
struct IdData {
  char b4;               // +4
  char pad5[0x43];
  Token id;              // +0x48
  IdData() { b4 = 0; }
};
struct UserIdentifier : IdData {
  virtual void vf00();   // vftable 0xf0afe0
};
}

struct Slot { int d[0x50 / 4]; };
struct Blob { int d[16]; };
void __cdecl Net_GetSlotInfo(unsigned* pIdx, Slot* s, Blob* b);   // 0x77bba0

struct UserMgr {
  char pad_0[0x1c];
  int state;                   // +0x1c
  unsigned cur;                // +0x20
  int signedIn[5];             // +0x24
  Slot slots[4];               // +0x38
  Blob blobs[4];               // +0x178
  char pad_278[0x2d0 - 0x278];
  unsigned last;               // +0x2d0
  char isNew;                  // +0x2d4
  void Init(unsigned* pIdx, int st, Netlib::UserIdentifier* id, WName32* name, unsigned long local);
  void Activate(unsigned* pIdx);
};

// FUNCTION: 00630780
void UserMgr::Activate(unsigned* pIdx) {
  NetLock lock;
  if (signedIn[*pIdx] != 0) {
    isNew = 0;
    Net_GetSlotInfo(pIdx, &slots[*pIdx], &blobs[*pIdx]);
    last = *pIdx;
    cur = *pIdx;
    state = 4;
    if (signedIn[*pIdx] == 2) state = *pIdx;
  } else {
    isNew = 1;
    Netlib::UserIdentifier id;
    WName32 name;
    name.CopyName(L"Default");
    Init(pIdx, 1, &id, &name, 1);
    Net_GetSlotInfo(pIdx, &slots[*pIdx], &blobs[*pIdx]);
    last = *pIdx;
    cur = *pIdx;
    state = 4;
  }
  Net_BuildMachineMoniker();
}
