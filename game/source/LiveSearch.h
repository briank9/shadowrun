// The functions of xlive.dll that find matches and test the connection to their hosts, with the types they need. They have a file of
// their own, because more functions in LiveApi.h change the code of NotificationManager.cpp.
#pragma once

#include "LiveApi.h"

// One host in the answer to a test of connections; LiveConnectionQuality has them from m_flags on.
struct LiveHostQuality
{
    enum { kIsComplete = 1, kWasReached = 2, kHasData = 8 };

    unsigned char  m_flags;                                            // +0x00
    unsigned char  m_reserved;                                         // +0x01
    unsigned short m_numSent;                                          // +0x02
    unsigned short m_numReceived;                                      // +0x04
    unsigned short m_dataSize;                                         // +0x06
    unsigned char* m_data;                                             // +0x08
    unsigned short m_shortestTime;                                     // +0x0c  there and back, in milliseconds
    unsigned short m_middleTime;                                       // +0x0e
    unsigned long  m_upstream;                                         // +0x10  bits in a second
    unsigned long  m_downstream;                                       // +0x14
};

// What a match says about itself: a number, a text and so on with an id.
struct LiveProperty
{
    enum Type { kNumber = 1, kReal = 3, kText = 4 };

    struct Text
    {
        unsigned long m_size;                                          // +0x00
        wchar_t*      m_text;                                          // +0x04
    };
    struct Value
    {
        unsigned char m_type;                                          // +0x00
        union
        {
            unsigned long    m_number;
            double           m_real;
            Text             m_text;
            unsigned __int64 m_largeNumber;
        };                                                             // +0x08
    };

    unsigned long m_id;                                                // +0x00
    Value         m_value;                                             // +0x08
};
struct LiveContext
{
    unsigned long m_id;                                                // +0x00
    unsigned long m_value;                                             // +0x04
};

// A match that LIVE has found.
struct LiveSearchResult
{
    LiveSessionInfo m_session;                                         // +0x00
    unsigned long   m_numOpenPublic;                                   // +0x3c
    unsigned long   m_numOpenPrivate;                                  // +0x40
    unsigned long   m_numFilledPublic;                                 // +0x44
    unsigned long   m_numFilledPrivate;                                // +0x48
    unsigned long   m_numProperties;                                   // +0x4c
    unsigned long   m_numContexts;                                     // +0x50
    LiveProperty*   m_properties;                                      // +0x54
    LiveContext*    m_contexts;                                        // +0x58
};
struct LiveSearchResults
{
    unsigned long     m_count;                                         // +0x00
    LiveSearchResult* m_results;                                       // +0x04
};

// A friend of a user. It has no empty space.
#pragma pack(push, 4)
struct LiveFriend
{
    enum { kIsPlaying = 0x10 };

    unsigned __int64 m_id;                                             // +0x00
    char             m_name[16];                                       // +0x08
    unsigned long    m_state;                                          // +0x18
    unsigned __int64 m_session;                                        // +0x1c
    unsigned long    m_title;                                          // +0x24
    unsigned char    m_unknown28[0x9c];                                // +0x28
};
#pragma pack(pop)

extern "C"
{
int           __stdcall XNetQosLookup(unsigned numHosts, const LiveAddress** addresses, const LiveSessionId** ids, const LiveSessionKey** keys,
                                      unsigned numServers, const unsigned long* servers, const unsigned long* services, unsigned numProbes,
                                      unsigned long bitsPerSecond, unsigned long flags, void* event, LiveConnectionQuality** quality); // 70
unsigned long __stdcall XFriendsCreateEnumerator(unsigned long user, unsigned long first, unsigned long count, unsigned long* size, void** list); // 5312
unsigned long __stdcall XSessionSearchByID(unsigned __int64 session, unsigned long user, unsigned long* size, LiveSearchResults* results,
                                           LiveRequest* request);                                                   // 5320
unsigned long __stdcall XSessionSearch(unsigned long procedure, unsigned long user, unsigned long maxResults, unsigned short numProperties,
                                       unsigned short numContexts, LiveProperty* properties, LiveContext* contexts, unsigned long* size,
                                       LiveSearchResults* results, LiveRequest* request);                           // 5321
}
