// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns how many characters a property value needs at most as a text; an error for types that have none.
// NAME: XuiValue_GetTextLength
#include <string.h>
#pragma intrinsic(wcslen)

struct Variant {
  int type;
  const wchar_t* text;
};

// FUNCTION: 00b85f85
long __stdcall Xui_GetVariantSize(const Variant* value, unsigned* size) {
  *size = 0;
  switch (value->type) {
  case 1: *size = 5; break;
  case 2:
  case 3: *size = 33; break;
  case 4: *size = 128; break;
  case 6: *size = 10; break;
  case 5:
    if (value->text)
      *size = wcslen(value->text);
    break;
  case 7: *size = 386; break;
  case 8: *size = 515; break;
  case 9: *size = 0; break;
  default: return 0x80300001;
  }
  return 0;
}
