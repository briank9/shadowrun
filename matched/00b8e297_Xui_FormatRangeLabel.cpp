// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Goes to the previous tab with the frames "2To1" and so on; at the start to the last one when that is allowed.
// NAME: XuiTabScene_Prev
#include <string.h>
#pragma intrinsic(wcscat)
int __cdecl w__vswprintf(wchar_t* buf, const wchar_t* fmt, ...);

struct XuiTransition {
  int h0;
  unsigned flags;
  unsigned count;
  unsigned index;
  void* obj;
  int GetNamedIndex(const wchar_t* name);
  long Ui_CreateTabPage(int a, int b, int c);
  long Xui_FormatRangeLabel();
};

// FUNCTION: 00b8e297
long XuiTransition::Xui_FormatRangeLabel()
{
  if (count < 2) return 0;
  if (index == 0 && !(flags & 1)) return 0;
  wchar_t buf[26];
  if (index == 0)
    w__vswprintf(buf, L"1To%u", count);
  else
    w__vswprintf(buf, L"%uTo%u", index + 1, index);
  int a = GetNamedIndex(buf);
  wcscat(buf, L"End");
  int b = GetNamedIndex(buf);
  index = (index == 0 ? count : index) - 1;
  return Ui_CreateTabPage(a, b, 1);
}
