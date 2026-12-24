// STATUS: MATCH
// DOES: [Menus] Takes a keyboard or mouse message of the game window and passes it on to the menus.
// NAME: CXUISceneManager::HandleWindowMessage
typedef struct HWND__* HWND;
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(HWND, RECT*);
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(HWND, int);
extern "C" __declspec(dllimport) HWND __stdcall SetFocus(HWND);

struct GameUi {
  char pad_0[0x5c];
  char keyReleased;
  char inputActive;
  void ActivateCurrentItem();   // 0x410320
};
extern GameUi* g_gameUi;   // 0x11b63d8

void UI_OnKeyMessage(unsigned msg, unsigned w, int kind, long l);   // 0x418c20
void Input_MapMouseToView(unsigned msg, unsigned w, long l);        // 0x418f30

// FUNCTION: 0041bf70
int __stdcall HandleWindowInputMessage(HWND hwnd, unsigned msg, unsigned w, long l, int a5, int a6) {
  RECT rc;
  GetClientRect(hwnd, &rc);
  switch (msg) {
  case 0x101:
    g_gameUi->keyReleased = 1;
    if (g_gameUi->inputActive)
      UI_OnKeyMessage(0x101, w, 2, l);
    return 0;
  case 0x100:
    if (g_gameUi->inputActive)
      UI_OnKeyMessage(0x100, w, 1, l);
    return 0;
  case 0x201:
  case 0x204:
  case 0x207:
    if (GetWindowLongA(hwnd, -16) & 0x40000000)
      SetFocus(hwnd);
    g_gameUi->ActivateCurrentItem();
  case 0x200:
  case 0x202:
  case 0x205:
  case 0x208:
    if (msg == 0x202 || msg == 0x205 || msg == 0x208)
      g_gameUi->keyReleased = 1;
    if (g_gameUi->inputActive)
      Input_MapMouseToView(msg, w, l);
    break;
  }
  return 0;
}
