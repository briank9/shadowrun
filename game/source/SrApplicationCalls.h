// The application of Shadowrun. Only what the achievements and the modes of the game use; the class comes when its file is built.
#pragma once

#include "Application.h"
#include "SharedString.h"

namespace sr
{
class srApplication : public Adept::Application
{
public:
    void StartNewLog();                                                // 0x0070e4e0

    struct Chapter
    {
        char         m_unknown00[0xb0];                                // +0x00
        SharedString m_name;                                           // +0xb0
    };

    char         m_unknownE8[0x34];                                    // +0xe8
    bool         m_unknown11C;                                         // +0x11c  nobody can buy
    char         m_unknown11D[0x23];                                   // +0x11d
    Chapter*     m_chapter;                                            // +0x140  of the training, 0 for none
    char         m_unknown144[0xf8];                                   // +0x144
    SharedString m_mapName;                                            // +0x23c
};

inline srApplication* GetApplication() { return (srApplication*)g_application; }
}
