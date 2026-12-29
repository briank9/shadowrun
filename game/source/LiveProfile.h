// The part of the library of LIVE that keeps the settings of the users. The functions have no names in the exe, only the numbers behind
// them; the names of the structures and their members are ours.
#pragma once

#include "LiveApi.h"

struct LiveSetting
{
    enum { kNumber = 1, kBinary = 6 };

    int           m_source;                                            // +0x00
    unsigned __int64 m_user;                                           // +0x08  or his number at this machine
    unsigned long m_setting;                                           // +0x10
    struct
    {
        unsigned char m_type;                                          // +0x18
        union
        {
            long m_number;                                             // +0x20
            struct
            {
                unsigned long  m_size;                                 // +0x20
                unsigned char* m_data;                                 // +0x24
            };
            __int64 m_unused;
        };
    } m_value;
};

struct LiveSettings
{
    unsigned long m_count;                                             // +0x00
    LiveSetting*  m_settings;                                          // +0x04
};

extern "C"
{
unsigned long __stdcall XGetOverlappedExtendedError(LiveRequest* request);                 // 1082
unsigned long __stdcall XUserReadProfileSettings(unsigned long title, unsigned long user, unsigned long count, const unsigned long* settings,
                                                 unsigned long* size, LiveSettings* result, LiveRequest* request);   // 5331
unsigned long __stdcall XUserWriteProfileSettings(unsigned long user, unsigned long count, const LiveSetting* settings,
                                                  LiveRequest* request);                   // 5337
}
