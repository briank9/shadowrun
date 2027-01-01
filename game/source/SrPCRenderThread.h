// The thread that draws in the game for Windows: it also owns the window and the graphics card. The class name comes from the exe.
#pragma once

#include "AdeptRenderThread.h"
#include "PCWindow.h"

class srPCRenderThread : public Adept::RenderThread
{
public:
    srPCRenderThread();                                                // 0x004082b0
    // INLINE: 00408300 ??1srPCRenderThread@@UAE@XZ
    // INLINE: 00408320 ??_GsrPCRenderThread@@UAEPAXI@Z
    virtual ~srPCRenderThread() {}
    virtual int Run();                                                 // 0x004083d0

    // The start of the program fills all of this in before it starts the thread.
    int            m_unknown30;                                        // +0x30
    float          m_unknown34;                                        // +0x34
    float          m_unknown38;                                        // +0x38
    bool           m_isFullScreen;                                     // +0x3c  starts in full screen with m_width x m_height
    bool           m_isSafe;                                           // +0x3d
    bool           m_isWideScreen;                                     // +0x3e
    bool           m_unknown3F;                                        // +0x3f  becomes g_unknown10FCEBE
    bool           m_unknown40;                                        // +0x40
    bool           m_unknown41;                                        // +0x41
    bool           m_hasUnknown42F98;                                  // +0x42  false sets g_hasUnknown42F98
    bool           m_unknown43;                                        // +0x43
    bool           m_isCancelled;                                      // +0x44  there is no graphics card, and the player gave up
    void*          m_instance;                                         // +0x48
    const char*    m_icon;                                             // +0x4c
    WindowFunction m_function;                                         // +0x50
    const char*    m_className;                                        // +0x54
    const char*    m_title;                                            // +0x58
    unsigned long  m_style;                                            // +0x5c
    unsigned long  m_extendedStyle;                                    // +0x60
    int            m_x;                                                // +0x64
    int            m_y;                                                // +0x68
    int            m_width;                                            // +0x6c
    int            m_height;                                           // +0x70
    int            m_maxTries;                                         // +0x74  after so many the player is asked
};
