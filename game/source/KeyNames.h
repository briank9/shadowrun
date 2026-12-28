// The names of the keys in the language of the keyboard. Japanese keyboards have some keys in other places.
#pragma once

enum KeyboardKind { kKeyboardUnknown = -1, kNumJapaneseKeyboards = 4, kKeyboardOther = 99 };

KeyboardKind FindKeyboardKind();                                       // 0x00679300
void InitKeyboardKind();                                               // 0x00679360
int HasJapaneseKeyboard();                                             // 0x00679380
// The scan code of a key on the present keyboard. The number itself when there is none.
unsigned GetScanCode(unsigned key, unsigned* scanCode);                // 0x006793a0
// Whether the key belongs to the extended ones.
int GetIsExtended(unsigned key, int otherwise);                        // 0x00679400
// Null when Windows does not know a name.
wchar_t* GetKeyName(unsigned char key, wchar_t* buffer, int size);     // 0x00679440
