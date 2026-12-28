// The files that an object waits for while they are loaded in the background. The names are ours.
#pragma once

#include "IoResource.h"

namespace IO
{
// Holds on to a request for a file.
class RequestReference : public FinishedRequest
{
public:
    RequestReference();                                                // 0x00489070
    RequestReference(const RequestReference& other);                   // 0x00489210
    ~RequestReference();                                               // 0x00489250
    RequestReference& operator=(const RequestReference& other);        // 0x00489230

    void Cancel(int unknown);                                          // 0x00489150
};

// The files that an object waits for, first in, first out.
class WaitingRequests
{
public:
    WaitingRequests() : m_unknown04(0), m_unknown08(0), m_unknown0C(0), m_unknown10(0) {}
    ~WaitingRequests() throw();                                           // 0x004756d0

    void Add(const int& number);                                       // 0x00476050
    void Remove(FinishedRequest* request);                         // 0x00486ee0
    RequestReference GetFirst();                                       // 0x004b52b0  an empty one when there is none
    RequestReference Pop();                                            // 0x004b5380  an empty one at the end
    void Clear();                                                      // 0x004b5090
    bool AreAllDone();                                                 // 0x004b51e0  the name is a guess

private:
    int m_unknown00;                                                   // +0x00
    int m_unknown04;                                                   // +0x04
    int m_unknown08;                                                   // +0x08
    int m_unknown0C;                                                   // +0x0c
    int m_unknown10;                                                   // +0x10
};

}
