// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DataPipes.cpp - what the packets of a conduit carry besides the messages.
// Range in the exe: 0x0066a6d0-0x0066b178; the functions of MessagePipe.cpp stand in between.
#include "Checksum.h"
#include "DataPipes.h"
#include "DyconetClient.h"
#include "NetLog.h"

namespace Netlib
{
// FUNCTION: 0066a6d0 ??0GameDataPipe@Netlib@@QAE@XZ
GameDataPipe::GameDataPipe() : m_conduit(0), m_isOpen(false) {}

// Opens the pipe for a machine and its conduit.
// FUNCTION: 0066a6f0 ?Open@GameDataPipe@Netlib@@UAEXPAVDyconetClient@2@PAVConduit@2@@Z
void GameDataPipe::Open(DyconetClient* client, Conduit* conduit)
{
    m_conduit = conduit;
    m_client = client;
    m_isOpen = true;
}

// Closes the pipe and forgets the machine and its conduit.
// FUNCTION: 0066a710 ?Close@GameDataPipe@Netlib@@UAEXXZ
void GameDataPipe::Close()
{
    m_conduit = 0;
    m_client = 0;
    m_isOpen = false;
}

// FUNCTION: 0066a720 ??0VoiceDataPipe@Netlib@@QAE@XZ
VoiceDataPipe::VoiceDataPipe()
{
    m_conduit = 0;
    m_isOpen = false;
    m_headers = 0;
    m_first = 0;
    m_count = 0;
    m_data = 0;
    m_dataSize = 0;
}

// Closes the pipe and forgets the machine and its conduit.
// FUNCTION: 0066a740 ?Close@VoiceDataPipe@Netlib@@UAEXXZ
void VoiceDataPipe::Close()
{
    m_conduit = 0;
    m_client = 0;
    m_isOpen = false;
}

// FUNCTION: 0066a750 ?HasDataToSend@VoiceDataPipe@Netlib@@UAE_NXZ
bool VoiceDataPipe::HasDataToSend() { return m_count != 0; }

// FUNCTION: 0066ae90 ??1VoiceDataPipe@Netlib@@UAE@XZ
// FUNCTION: 0066afa0 ??_GVoiceDataPipe@Netlib@@UAEPAXI@Z
VoiceDataPipe::~VoiceDataPipe()
{
    Memory::Get()->Free(m_data, kMemoryVoiceData);
    delete[] m_headers;
}

// The memory is kept until the pipe is destroyed.
// FUNCTION: 0066aed0 ?Open@VoiceDataPipe@Netlib@@UAEXPAVDyconetClient@2@PAVConduit@2@@Z
void VoiceDataPipe::Open(DyconetClient* client, Conduit* conduit)
{
    m_conduit = conduit;
    m_client = client;
    m_isOpen = true;
    if (!m_data)
    {
        m_headers = new VoiceDataHeader[kMaxPieces];
        m_dataSize = kMaxPieces * kMaxPieceSize;
        m_data = (unsigned char*)Memory::Get()->Allocate(m_dataSize, kMemoryVoiceData);
    }
    m_first = 0;
    m_count = 0;
}

// Queues a piece of voice chat for a machine; when 32 pieces wait, the oldest is thrown away.
// FUNCTION: 0066b000 ?Add@VoiceDataPipe@Netlib@@UAEXKABVUserIndex@2@PBXI@Z
void VoiceDataPipe::Add(unsigned long destinations, const UserIndex& user, const void* data, unsigned size)
{
    if (m_count == kMaxPieces)
    {
        NETLIB_LOG(2, "voice", (source, "Voice> VoiceDataPipe buffer size limit reached; throwing out old voice data intended for Client #%u [%s]",
            m_client->m_index.GetValue(), m_client->m_identifier.GetText()))
        m_first = (m_first + 1) % kMaxPieces;
        --m_count;
    }
    if (size >= kMaxPieceSize)
        size = kMaxPieceSize;
    unsigned checksum = 0;
    AddToChecksum(data, size, &checksum);
    unsigned next = (m_first + m_count) % kMaxPieces;
    m_headers[next].m_destinations = destinations;
    m_headers[next].m_user = user;
    m_headers[next].m_size = size;
    m_headers[next].m_checksum = checksum;
    MemoryCopy(m_data + next * kMaxPieceSize, data, size);
    ++m_count;
}
}
