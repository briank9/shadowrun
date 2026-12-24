// STATUS: MATCH
// DOES: [Menus] Returns the text "Please reconnect controller" in the language of the game.
// GetLocalizedAlertText: hard-coded "reconnect controller" text in the current language (alert 0x39 only).
extern unsigned char g_language;
int Stub_ReturnZero_004811e0(const wchar_t* msg);

// FUNCTION: 0043f2d0
const wchar_t* __stdcall GetLocalizedAlertText(int alert) {
  unsigned lang = g_language;
  if (alert != 0x39) {
    if (Stub_ReturnZero_004811e0(L"Invalid alert specified for hard-coded text") != 0) {
      __debugbreak();
    }
    return L"";
  }
  if (lang >= 10) lang = 10;
  const wchar_t* text[11];
  text[0] = L"Please reconnect controller";
  text[1] = L"Vuelve a conectar el mando";
  text[2] = L"Reconnectez la manette";
  text[3] = L"Bitte schlie\x00df" L"en Sie den Controller wieder an.";
  text[4] = L"Riconnetti controller";
  text[5] = L"Please reconnect controller";
  text[6] = L"\x30b3\x30f3\x30c8\x30ed\x30fc\x30e9\x30fc\x3092\x63a5\x7d9a\x3057\x306a\x304a\x3057\x3066\x304f\x3060\x3055\x3044";
  text[7] = L"\xcee8\xd2b8\xb864\xb7ec\xb97c \xb2e4\xc2dc \xc5f0\xacb0\xd558\xc2ed\xc2dc\xc624.";
  text[8] = L"\x8acb\x91cd\x65b0\x9023\x63a5\x63a7\x5236\x5668";
  text[9] = L"Please reconnect controller";
  text[10] = L"Vuelve a conectar el mando";
  return text[lang];
}
