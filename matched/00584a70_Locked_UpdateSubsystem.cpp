// STATUS: MATCH
// DOES: [AI] Gives up a search for a place; the path thread deletes it later.
// NAME: gaia::PathManager::DeleteSearch
struct CRITICAL_SECTION_T { char pad[0x18]; };
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_T* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_T* cs);

struct PushVec {
  void PushBackDword(int* p);
};

struct Subsys {
  char pad_0[0x24];
  PushVec* list;                                       // +0x24
  int pad_28[2];
  CRITICAL_SECTION_T cs;                               // +0x30
  void RemoveFromListCS(int a);
  void Locked_UpdateSubsystem(int a);
};

// FUNCTION: 00584a70
void Subsys::Locked_UpdateSubsystem(int a) {
  if (list != 0) {
    EnterCriticalSection(&cs);
    RemoveFromListCS(a);
    list->PushBackDword(&a);
    LeaveCriticalSection(&cs);
  }
}
