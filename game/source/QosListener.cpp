// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// QosListener.cpp - answers the machines that test how good the connection to a session of this machine would be.
// The names are guesses. Range in the exe: 0x00668800-0x00668eb4.
#include "KeyPair.h"
#include "LiveApiKeys.h"
#include "NetLog.h"
#include "NetServices.h"

extern "C"
{
int __stdcall XNetQosListen(const LiveSessionId* session, const unsigned char* data, unsigned size, unsigned long bitsPerSecond,
                            unsigned long flags);                                                            // 69
}
// What XNetQosListen is to do.
enum { kQosEnable = 1, kQosDisable = 2, kQosSetData = 4, kQosRelease = 16 };
enum { kQosBitsPerSecond = 0x4000 };

namespace Netlib
{
// Switches on or off that this machine answers the connection tests of others who look for a match.
// FUNCTION: 00668800 ?SetEnabled@QosListener@Netlib@@QAEX_N@Z
void QosListener::SetEnabled(bool isEnabled)
{
    m_isEnabled = isEnabled;
    LiveSessionId session = *(const LiveSessionId*)m_session.m_data;
    int error = XNetQosListen(&session, 0, 0, kQosBitsPerSecond, isEnabled ? kQosEnable : kQosDisable);
    if (error)
    {
        NETLIB_LOG(2, "network:status", (source, "XNetQosListen returned error=%08x when trying to set %s", error, m_isEnabled ? "enabled" : "disabled"))
    }
    NETLIB_LOG(1, "network:status", (source, "qos listener %s", m_isEnabled ? "enabled" : "disabled"))
}

// Stops answering the connection tests of others.
// FUNCTION: 006689c0 ?Stop@QosListener@Netlib@@QAEXXZ
void QosListener::Stop()
{
    LiveSessionId session = *(const LiveSessionId*)m_session.m_data;
    int error = XNetQosListen(&session, 0, 0, kQosBitsPerSecond, kQosRelease);
    if (error)
    {
        NETLIB_LOG(2, "network:status", (source, "XNetQosListen returned error=%08x when trying to release", error))
    }
    m_isActive = false;
    NETLIB_LOG(1, "network:status", (source, "qos listener stopped"))
}

// Sets what the others get as the answer. Does nothing when it is the same as before.
// FUNCTION: 00668b50 ?SetData@QosListener@Netlib@@QAEXPBVBitstream@2@@Z
void QosListener::SetData(const Bitstream* data)
{
    const unsigned char* bytes = data->m_data;
    unsigned size = (data->m_size + 7) >> 3;
    if (size <= kMaxDataSize)
    {
        if (m_dataSize == size && MemoryCompare(m_data, bytes, size) == 0)
            return;
        m_dataSize = size;
        MemoryCopy(m_data, bytes, size);
        LiveSessionId session = *(const LiveSessionId*)m_session.m_data;
        int error = XNetQosListen(&session, m_data, m_dataSize, kQosBitsPerSecond, kQosSetData);
        if (error)
        {
            NETLIB_LOG(2, "network:status", (source, "XNetQosListen returned error=%08x when trying to set data", error))
        }
        else
        {
            NETLIB_LOG(1, "network:status", (source, "qos listener data set"))
        }
    }
    else
    {
        NETLIB_LOG(3, "network:status", (source, "qos response was too large to fit in buffer"))
    }
}

// FUNCTION: 00668dc0 ??0QosListener@Netlib@@QAE@XZ
QosListener::QosListener() { m_isActive = false; }

// Starts answering the connection tests of others for a session.
// FUNCTION: 00668dd0 ?Start@QosListener@Netlib@@QAEXABU?$KeyPart@$07@2@@Z
void QosListener::Start(const KeyPart<8>& session)
{
    m_isActive = true;
    m_session = session;
    m_dataSize = 0;
    NETLIB_LOG(1, "network:status", (source, "qos listener started"))
    SetEnabled(true);
}
}
