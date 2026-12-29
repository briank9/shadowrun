// A place in the code that writes into the log for programs. Only what the visits of a player use. The names are ours.
#pragma once

#include "GameLog.h"
#include "SharedString.h"

namespace IO { class Stream; }

class BinaryLogSource
{
public:
    BinaryLogSource(int level, const char* category);                  // 0x00473020

    // How often the player has been in the menu or in a match.
    void WriteNumVisits(int numVisits);                                // 0x00472330

    // The parts of an entry: its kind with the time, a text, and the end, which hands it to the thread that writes.
    IO::Stream* Begin(unsigned kind);                           // 0x00472250  0 when there is no log for programs
    void WriteText(IO::Stream* stream, const SharedString& text);      // 0x00472220
    void End(IO::Stream* stream);                               // 0x004721c0
    bool IsOn() const { return m_category->IsOn(m_level); }
    // Marks a part of the game that takes long; the name is a guess.
    // INLINE: 0074c120 ?WriteMark@BinaryLogSource@@QAEXABVSharedString@@@Z
    __forceinline void WriteMark(const SharedString& text)
    {
        enum { kMark = 0x6c };
        IO::Stream* stream = 0;
        if (IsOn())
        {
            stream = Begin(kMark);
            if (stream)
                WriteText(stream, text);
        }
        End(stream);
    }

private:
    GameLogCategory* m_category;                                       // +0x00
    int              m_level;                                          // +0x04
};
