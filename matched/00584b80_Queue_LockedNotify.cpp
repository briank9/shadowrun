// STATUS: MATCH
// DOES: [AI] Gives up a path search; the path thread deletes it later.
// NAME: gaia::PathManager::DeletePath
struct CRITICAL_SECTION_T { char pad[0x18]; };
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_T* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_T* cs);

struct PushVec {
  void PushBackDword(int* p);
};

struct Queue {
  char pad_0[0x2c];
  PushVec* list;                                       // +0x2c
  char pad_30[0x18];
  CRITICAL_SECTION_T cs;                               // +0x48
  void Locked_CopyState(int a);
  void LockedNotify(int a);
};

// FUNCTION: 00584b80
void Queue::LockedNotify(int a) {
  if (list != 0) {
    EnterCriticalSection(&cs);
    Locked_CopyState(a);
    list->PushBackDword(&a);
    LeaveCriticalSection(&cs);
  }
}
