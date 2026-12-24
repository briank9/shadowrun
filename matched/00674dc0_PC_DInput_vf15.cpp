// STATUS: MATCH
// DOES: [Input] Returns the name of a key.
// NAME: PC::DInput::GetKeyName
extern int g_keyCount;           // 0x10fcee8
extern int g_keyScancodes[];     // 0x193daa0

const wchar_t* Key_GetNameFromScancode(int idx, wchar_t* buf, int len);

struct WString {
  void Assign(const wchar_t* s);
};

namespace PC {
struct DInput {
  bool vf15(int scancode, WString* out);
};
}

// FUNCTION: 00674dc0
bool PC::DInput::vf15(int scancode, WString* out) {
  wchar_t buf[0x104];
  for (int i = 0; i < g_keyCount; i++) {
    if (g_keyScancodes[i] == scancode) {
      const wchar_t* name = Key_GetNameFromScancode(i, buf, 0x104);
      if (name != 0) {
        out->Assign(name);
        return true;
      }
      return false;
    }
  }
  return false;
}
