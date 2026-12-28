// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// KeyNames.cpp - the names of the keys in the language of the keyboard.
// Range in the exe: 0x006792b0-0x00679528. The names are ours.
#include "KeyNames.h"

struct WindowsVersion
{
    unsigned long m_size;
    unsigned long m_major;
    unsigned long m_minor;
    unsigned long m_build;
    unsigned long m_platform;
    char          m_text[128];
};
extern "C"
{
__declspec(dllimport) int __stdcall GetVersionExA(WindowsVersion* version);
__declspec(dllimport) int __stdcall GetKeyboardType(int what);
__declspec(dllimport) int __stdcall GetKeyNameTextW(long key, wchar_t* buffer, int size);
}

struct KeyPlace
{
    int m_scanCode;                                                    // -1 when the keyboard does not have the key
    int m_isExtended;
};
extern KeyPlace g_keyPlaces[256][kNumJapaneseKeyboards];               // 0x010fd028
extern int      g_keyboardKind;                                        // 0x010ff028  -1 until somebody asks

// Whether this is Windows NT or a later one.
// FUNCTION: 006792b0 ?IsWindowsNT@@YAHXZ
int IsWindowsNT()
{
    WindowsVersion version;
    version.m_size = sizeof(version);
    GetVersionExA(&version);
    return version.m_platform == 2;
}

// Returns which kind of Japanese keyboard is connected (0 to 3), or 99 for all other keyboards.
// FUNCTION: 00679300 ?FindKeyboardKind@@YA?AW4KeyboardKind@@XZ
KeyboardKind FindKeyboardKind()
{
    int kind = kKeyboardOther;
    if (GetKeyboardType(0) == 7)
    {
        switch ((GetKeyboardType(1) >> 8) & 0xff)
        {
        case 0:
            kind = (GetKeyboardType(1) & 0xff) != 0;
            break;
        case 13:
            if ((GetKeyboardType(1) & 0xff) == 5)
                kind = 1;
            else
                kind = IsWindowsNT() ? 2 : 3;
            break;
        }
    }
    return (KeyboardKind)kind;
}

// Finds out once which kind of keyboard is connected and remembers it.
// FUNCTION: 00679360 ?InitKeyboardKind@@YAXXZ
void InitKeyboardKind()
{
    if (g_keyboardKind == kKeyboardUnknown)
        g_keyboardKind = FindKeyboardKind();
}

static __forceinline int GetKeyboardKind()
{
    if (g_keyboardKind == kKeyboardUnknown)
        g_keyboardKind = FindKeyboardKind();
    return g_keyboardKind;
}

static inline bool IsJapanese(int kind)
{
    if (kind < 0)
        return false;
    if (kind > 3)
        return false;
    return true;
}

// Returns whether the computer has a Japanese keyboard; finds that out once and remembers it at 0x10ff028.
// FUNCTION: 00679380 ?HasJapaneseKeyboard@@YAHXZ
int HasJapaneseKeyboard()
{
    return GetKeyboardKind() != kKeyboardOther;
}

// Looks a key up in a table with one column per index (the index is worked out once) and returns the key itself when there is no
// entry.
// FUNCTION: 006793a0 ?GetScanCode@@YAIIPAI@Z
unsigned GetScanCode(unsigned key, unsigned* scanCode)
{
    unsigned result = key;
    if (key <= 0xff)
    {
        int kind = GetKeyboardKind();
        if (IsJapanese(kind))
            result = g_keyPlaces[key][kind].m_scanCode;
        if (scanCode)
            *scanCode = result;
        return result == (unsigned)-1 ? key : result;
    }
    return key;
}

// FUNCTION: 00679400 ?GetIsExtended@@YAHIH@Z
int GetIsExtended(unsigned key, int otherwise)
{
    int result = otherwise;
    if (key <= 0xff)
    {
        int kind = GetKeyboardKind();
        if (IsJapanese(kind))
            result = g_keyPlaces[key][kind].m_isExtended;
        return result;
    }
    return otherwise;
}

// Returns the name of a key in the language of the keyboard.
// FUNCTION: 00679440 ?GetKeyName@@YAPA_WEPA_WH@Z
wchar_t* GetKeyName(unsigned char key, wchar_t* buffer, int size)
{
    unsigned code = key;
    long place;
    if (GetKeyboardKind() != kKeyboardOther)
    {
        unsigned scanCode = GetScanCode(code, 0);
        int isExtended = GetIsExtended(code, 0);
        place = (isExtended * 256 + scanCode) << 16;
    }
    else
    {
        // Num Lock and Print Screen are not where the others are.
        if (code == 0xb7)
            place = 0x1010000;
        else if (code == 0x45)
            place = 0x1450000;
        else
            place = ((((code >> 7) & 1) << 8) + (code & 0x7f)) << 16;
    }
    *buffer = 0;
    if (place != 0 && GetKeyNameTextW(place, buffer, size) == 0)
        return 0;
    return buffer;
}
