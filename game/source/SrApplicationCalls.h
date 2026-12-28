// The application of Shadowrun. Only what the achievements use; the class comes when its file is built.
#pragma once

#include "Application.h"
#include "SharedString.h"

namespace sr
{
class srApplication : public Adept::Application
{
public:
    struct Chapter
    {
        char         m_unknown00[0xb0];                                // +0x00
        SharedString m_name;                                           // +0xb0
    };

    char         m_unknownE8[0x58];                                    // +0xe8
    Chapter*     m_chapter;                                            // +0x140  of the training, 0 for none
    char         m_unknown144[0xf8];                                   // +0x144
    SharedString m_mapName;                                            // +0x23c
};

inline srApplication* GetApplication() { return (srApplication*)g_application; }
}
