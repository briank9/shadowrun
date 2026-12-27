// The game's receiver for the messages of Havok.
#pragma once

#include "Havok/hkError.h"

class HavokError : public hkError
{
public:
    HavokError();                                                      // 0x0061a520
    virtual ~HavokError();

    virtual int Message(int level, unsigned id, const char* text, const char* file, int line);   // 0x0061a3a0

private:
    char m_unknown08[0x18];                                            // +0x08
};
