// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Which matches a player would like to play, in messages. 0x0073fe10-0x0073ff01 in the exe.
#include "GamePreferences.h"

#include "Bitstream.h"

namespace PCNetwork
{
// FUNCTION: 0073fe10 ??0SizePreferences@PCNetwork@@QAE@ABK@Z
SizePreferences::SizePreferences(const unsigned long& bits) : m_sizes(bits & ((1 << kNumBits) - 1)) {}
}

namespace Netlib
{
// All four look at the direction again.
// FUNCTION: 0073fe50 ?Write@Bitstream@Netlib@@QAEXABUMapPreferences@PCNetwork@@@Z
void Bitstream::Write(const PCNetwork::MapPreferences& preferences) { TransferBits<unsigned long&>(const_cast<unsigned long&>(preferences.m_maps), 32); }

// FUNCTION: 0073fe80 ?Read@Bitstream@Netlib@@QAEXAAUMapPreferences@PCNetwork@@@Z
void Bitstream::Read(PCNetwork::MapPreferences& preferences) { TransferBits<unsigned long&>(preferences.m_maps, 32); }

// FUNCTION: 0073feb0 ?Write@Bitstream@Netlib@@QAEXABUSizePreferences@PCNetwork@@@Z
void Bitstream::Write(const PCNetwork::SizePreferences& preferences)
{
    TransferBits<unsigned long&>(const_cast<unsigned long&>(preferences.m_sizes), PCNetwork::SizePreferences::kNumBits);
}

// FUNCTION: 0073fee0 ?Read@Bitstream@Netlib@@QAEXAAUSizePreferences@PCNetwork@@@Z
void Bitstream::Read(PCNetwork::SizePreferences& preferences) { TransferBits<unsigned long&>(preferences.m_sizes, PCNetwork::SizePreferences::kNumBits); }
}
