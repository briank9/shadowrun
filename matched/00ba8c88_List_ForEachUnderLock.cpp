// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Font] Sorts the letters of all fonts by their last use at the end of a frame.
// NAME: XuiFonts_EndFrame
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_cs_1988bb8;
extern int g_sink_flag;
void __stdcall Flag_Helper(int v);

struct FlagEntry {
  char pad_0[0x18];
  FlagEntry* next;
  __declspec(noinline) void ClearFlaggedEntries();
};

extern FlagEntry* g_list_head_1988bd8;

__declspec(noinline) void FlagEntry::ClearFlaggedEntries()
{
  Flag_Helper((int)this);
}

// FUNCTION: 00ba8c88
void List_ForEachUnderLock(void)
{
  int* cs = &g_cs_1988bb8;
  EnterCriticalSection(cs);
  for (FlagEntry* p = g_list_head_1988bd8; p != 0; p = p->next) {
    p->ClearFlaggedEntries();
  }
  LeaveCriticalSection(cs);
}
