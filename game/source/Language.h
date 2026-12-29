// The languages of the game. The names are ours.
#pragma once

struct Language
{
    const wchar_t* m_name;                                             // +0x00
    int            m_number;                                           // +0x04  the one that Windows has for it
    const wchar_t* m_unknown08;                                        // +0x08  0: the game does not have the language
    float          m_unknown0C[2];                                     // +0x0c
};
enum { kNumLanguages = 11 };
extern Language g_languages[kNumLanguages];                            // 0x010f07a0
extern unsigned char g_language;                                       // 0x01268cf8  which of them is in use
