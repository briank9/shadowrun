// STATUS: MATCH
// DOES: [Network] Per-frame update of the users: reacts to changed sign-ins and finishes running requests.
// NAME: Netlib::UserManager::Update
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct Timer { void Update(); };
extern Timer* g_timers[4];     // 0x153cdc0

typedef unsigned long ULONG_PTR;
struct XOVERLAPPED {             // Games for Windows - LIVE, 0x1c bytes
  ULONG_PTR InternalLow;
  ULONG_PTR InternalHigh;
  ULONG_PTR InternalContext;
  void* hEvent;
  void* pCompletionRoutine;
  unsigned long dwCompletionContext;
  unsigned long dwExtendedError;
};
#define ERROR_IO_PENDING 997L
#define XHasOverlappedIoCompleted(lpOverlapped) \
  (*((volatile ULONG_PTR*)(&(lpOverlapped)->InternalLow)) != ERROR_IO_PENDING)

struct UserState {
  char active;                 // +0x0
  char pad_1[0x1b];
  unsigned state;              // +0x1c
  char pad_20[0x2e0 - 0x20];
  char flag_2e0;
  char pad_2e1[7];
  char pending;                // +0x2e8
  char pad_2e9[3];
  XOVERLAPPED ov[2];            // +0x2ec
  void ReleaseIdentifier();
  void Reset();
};

// FUNCTION: 00630c70
void UserState::Reset() {
  if (active) {
    ReleaseIdentifier();
    active = 0;
  }
  for (int t = 0; t < 4; t++) {
    if (g_timers[t]) g_timers[t]->Update();
  }
  if (pending) {
    pending = 0;
    for (int i = 0; i < 2; i++) {
      if (ov[i].hEvent) {
        if (XHasOverlappedIoCompleted(&ov[i])) {
          CloseHandle(ov[i].hEvent);
          ov[i].hEvent = 0;
        } else {
          pending = 1;
        }
      }
    }
  }
  if (state >= 4) flag_2e0 = 0;
}
