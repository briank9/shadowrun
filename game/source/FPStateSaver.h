// Was meant to keep the settings of the floating point unit during a call of Direct3D. In this version nothing is left of it but
// the settings. The name of the class comes from the exe.
#pragma once

#include "GameMemory.h"

class FPStateSaver
{
public:
    // INLINE: 00531eb0 ??0FPStateSaver@@QAE@_N0@Z
    FPStateSaver(bool saves, bool restores) : m_saves(saves), m_restores(restores) {}
    // INLINE: 00531ed0 ??1FPStateSaver@@UAE@XZ
    // INLINE: 00531ee0 ??_GFPStateSaver@@UAEPAXI@Z
    virtual ~FPStateSaver() {}

private:
    int  m_state;                                                      // +0x04
    bool m_unknown08;                                                  // +0x08
    bool m_saves;                                                      // +0x09  this name and the next are guesses
    bool m_restores;                                                   // +0x0a
};
