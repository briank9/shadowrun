// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Goes to the tab with the given number without playing the change.
// NAME: XuiTabScene_Goto
int __cdecl w__vswprintf(wchar_t* buf, const wchar_t* fmt, ...);
long __stdcall Resource_InvokeChainInitOneField(void* h, int v);

struct XuiTransition {
  int h0;
  unsigned flags;
  unsigned count;
  unsigned index;
  void* obj;
  int GetNamedIndex(const wchar_t* name);
  void Ui_CreateTabPage(int a, int b, int c);
  long XuiSetTransitionIndex(unsigned idx, int c);
};

// FUNCTION: 00b8e34e
long XuiTransition::XuiSetTransitionIndex(unsigned idx, int c)
{
  if (idx >= count) return 0x80070057;
  if (idx != index) {
    int n = -1;
    if (count > 1) {
      wchar_t buf[26];
      if (idx == 0)
        w__vswprintf(buf, L"2To1End");
      else
        w__vswprintf(buf, L"%uTo%uEnd", idx, idx + 1);
      n = GetNamedIndex(buf);
    }
    void* o = obj;
    index = idx;
    Ui_CreateTabPage(n, n, c);
    if (o != 0 && !(flags & 0x20))
      Resource_InvokeChainInitOneField(o, 0);
  }
  return 0;
}
