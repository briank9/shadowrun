// A file from the packages of the game, and the job that loads one in the background.
#pragma once

#include "Stream.h"

namespace IO
{
class Resource : public Stream
{
public:
    // The last two arguments are not understood.
    Resource(const ResourceId& id, int unknown1, int unknown2);        // 0x00489c90
    virtual ~Resource();                                               // 0x00489820  closes the file

    int GetPackage() const { return m_package; }

    virtual void Vf01();                                               // 0x004899b0
    virtual Stream* ReadBytes(void* data, int size);                      // 0x0048fbc0
    virtual Stream* WriteBytes(const void* data, int size);               // 0x0048fda0

private:
    int m_unknown04[7];                                                // +0x04
    int m_unknown20[5];                                                // +0x20
    int m_package;                                                     // +0x34  the name is a guess
};

struct LoadRequest
{
    int     m_unknown00;                                               // +0x00
    int     m_number;                                                  // +0x04  of its entry in a table of all requests
    Stream* m_stream;                                                  // +0x08  what was loaded
    int     m_unknown0C;                                               // +0x0c
    void*   m_context;                                                 // +0x10  whatever the one who asked wants to have back
};

// What a function gets that runs after the loading.
struct FinishedRequest
{
    void Release();                                                    // 0x00489100  deletes the stream

    LoadRequest* m_request;                                            // +0x00
};
}
