// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stores or clears the pressed menu element of a player.
// NAME: XuiPress_SetElement_00b8082e
int __stdcall FUN_00b75ba6(int);
void __stdcall Global_ReleaseIfSet();

extern int g_dummy_slot;

struct Table {
  __declspec(noinline) int* GetEntryOrDefault(int key);
};

// FUNCTION: 00b8082e
void __stdcall Slot_SetOrClearHandle(int p1, int p2, int p3)
{
  int v = FUN_00b75ba6(p1);
  Table* t = (Table*)v;
  int* piVar1 = t->GetEntryOrDefault(p3);
  if (p2 != 0) {
    *piVar1 = v;
  } else {
    if (*piVar1 == v) {
      *piVar1 = 0;
      Global_ReleaseIfSet();
    }
  }
}

__declspec(noinline) int* Table::GetEntryOrDefault(int key)
{
  return key ? (int*)this : (int*)&g_dummy_slot;
}
