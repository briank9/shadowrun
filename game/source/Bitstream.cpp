// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bitstream.cpp - a message of the network library as a row of bits. The lowest bit of a byte comes first.
// Range in the exe: 0x0065cc50-0x0065e208, without gaps. Bitstream and the texts are those of the exe; the names of the functions are ours.
// Most functions read or write four bytes at once, or eight for the larger numbers, and shift them; for that reason the memory is a little
// larger than the message. When there is not enough room the message is marked as broken and stays as it is.
// Here cl puts the functions that these call into them, because it knows them already.
// CHECKED ELSEWHERE: 0062eac0 0062eae0 0062ecf0 0062ed00 0062f0d0 0062f110 0062f140 0062f170 0062f1a0 0062f1d0 0062f200 0062f230
// CHECKED ELSEWHERE: 0062f260 0062f290 0062f2c0 0062f2f0 0062f320 0062f350 0062f380 0062f3b0 0062f3e0 0062f410 0062f440 0062f470
// CHECKED ELSEWHERE: 0062f4a0 0062f4d0 0062f500 0062f530 0062f560 0062f590 0062f5c0 0062f5f0 0062f620 0062f650 0062f680 0062f6b0
// CHECKED ELSEWHERE: 0062f6e0 0062f740 0062f750 0062f7e0 0062fac0 0062faf0 00639be0 00639cc0 00639c10
// CHECKED ELSEWHERE: 00639cf0 0062fbf0 0062fc20 00631720 00631740 00631750 00630db0 00630dd0 00630df0 0051fc30 0051fc50
#include "Bitstream.h"
#include "NetLog.h"

namespace Netlib
{
// Returns whether the 32-bit value at offset 4 of the object is not zero.
// FUNCTION: 0065cc50 ?IsReady@Bitstream@Netlib@@QBE_NXZ
bool Bitstream::IsReady() const
{
    return m_mode != kEmpty;
}

// Writes one bit into a message; marks an error when there is no room left.
// FUNCTION: 0065cc60 ?Write@Bitstream@Netlib@@QAEXAB_N@Z
void Bitstream::Write(const bool& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 1;
    if (!m_isBroken)
    {
        unsigned byte = position >> 3;
        if (value)
            m_data[byte] |= 1 << (position & 7);
        m_position += 1;
    }
}

// FUNCTION: 0065cca0 ?Read@Bitstream@Netlib@@QAEXAA_N@Z
void Bitstream::Read(bool& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 1;
    if (!m_isBroken)
    {
        value = (m_data[position >> 3] & (1 << (position & 7))) != 0;
        ++m_position;
    }
}

// Reads whole bytes from a message at a byte border.
// FUNCTION: 0065cce0 ?ReadAlignedBytes@Bitstream@Netlib@@QAEXPAXI@Z
void Bitstream::ReadAlignedBytes(void* data, unsigned size)
{
    unsigned numBits = size * 8;
    m_isBroken |= m_size - m_position < numBits;
    if (!m_isBroken)
    {
        MemoryCopy(data, m_data + (m_position >> 3), size);
        m_position += numBits;
    }
}

// Writes whole bytes into a message, whose place must be at a full byte; marks an error when there is not enough room.
// FUNCTION: 0065cd20 ?WriteAlignedBytes@Bitstream@Netlib@@QAEXPBXI@Z
void Bitstream::WriteAlignedBytes(const void* data, unsigned size)
{
    unsigned numBits = size * 8;
    m_isBroken |= m_size - m_position < numBits;
    if (!m_isBroken)
    {
        MemoryCopy(m_data + (m_position >> 3), data, size);
        m_position += numBits;
    }
}

// FUNCTION: 0065cd60 ?WriteHeader@Bitstream@Netlib@@UAEXXZ
void Bitstream::WriteHeader()
{
}

// Starts writing a message, or goes on with one that has been read.
// FUNCTION: 0065cd70 ?BeginWrite@Bitstream@Netlib@@UAEX_N@Z
void Bitstream::BeginWrite(bool keep)
{
    if (!keep)
    {
        MemorySet(m_data, 0, m_capacity);
        m_position = 0;
        m_firstBit = true;
        if (m_hasMarks)
        {
            m_numMarks = 0;
            m_markPositions[0] = 0;
            m_markKinds[m_numMarks] = kUsageOther;
        }
    }
    else
    {
        m_firstBit = m_data[0] & 1;
    }
    m_size = m_numBytes * 8;
    m_numReservedBits = 0;
    m_mode = kWriting;
    if (!keep)
    {
        WriteHeader();
        Write(m_firstBit);
    }
}

// FUNCTION: 0065ce30 ?SetWritePosition@Bitstream@Netlib@@QAEXI@Z
void Bitstream::SetWritePosition(unsigned position)
{
    m_position = position;
}

// Writes up to 8 bits at the given place and moves that place on.
// FUNCTION: 0065ce40 ?WriteBitsAt@Bitstream@Netlib@@AAEXEIAAI0@Z
void Bitstream::WriteBitsAt(unsigned char value, unsigned numBits, unsigned& byte, unsigned& bit)
{
    if (bit + numBits < 8)
    {
        m_data[byte] |= value << bit;
        bit += numBits;
    }
    else
    {
        m_data[byte] |= value << bit;
        ++byte;
        m_data[byte] |= value >> (8 - bit);
        bit = (bit + numBits) & 7;
    }
    m_position += numBits;
}

// Copies a number of bits from one message into another.
// FUNCTION: 0065cec0 ?WriteBitsFrom@Bitstream@Netlib@@QAEXABV12@II@Z
void Bitstream::WriteBitsFrom(const Bitstream& source, unsigned position, unsigned numBits)
{
    unsigned to = m_position;
    m_isBroken |= m_size - to < numBits;
    if (!m_isBroken)
    {
        unsigned toBit, toByte;
        unsigned fromByte = position;
        fromByte >>= 3;
        unsigned fromBit = position & 7;
        toByte = to >> 3;
        toBit = to & 7;
        // The rest of the first byte.
        if (numBits != 0 && fromBit != 0)
        {
            unsigned count = 8 - fromBit;
            unsigned char value = (unsigned char)(source.m_data[fromByte] >> fromBit);
            if (count > numBits)
            {
                value &= (unsigned char)((unsigned char)(1 << numBits) - 1);
                count = numBits;
            }
            WriteBitsAt(value, count, toByte, toBit);
            fromByte++;
            numBits -= count;
        }
        if (numBits >= 8)
        {
            unsigned char shift = (unsigned char)(8 - toBit);
            unsigned count = numBits >> 3;
            do
            {
                unsigned char value = source.m_data[fromByte];
                m_data[toByte++] |= (unsigned char)(value << toBit);
                fromByte++;
                m_data[toByte] |= (unsigned char)(value >> shift);
                numBits -= 8;
                m_position += 8;
            } while (--count);
        }
        if (numBits != 0)
            WriteBitsAt(source.m_data[fromByte] & (unsigned char)((unsigned char)(1 << numBits) - 1), numBits, toByte, toBit);
    }
}

// A byte with the lowest bits set.
static inline unsigned char GetLowBits(unsigned numBits)
{
    return (unsigned char)((unsigned char)(1 << numBits) - 1);
}

// Sets a number of bits to zero, from the given position on. Whole bytes in the middle are cleared at once.
// FUNCTION: 0065cff0 ?ClearBits@Bitstream@Netlib@@QAEXII@Z
void Bitstream::ClearBits(unsigned position, unsigned numBits)
{
    unsigned byte = position >> 3;
    unsigned bit = position & 7;
    if (bit > 0)
    {
        unsigned count = 8 - bit;
        if (count > numBits)
            count = numBits;
        m_data[byte] &= ~(unsigned char)(GetLowBits(count) << bit);
        numBits -= count;
        byte++;
    }
    if (numBits >= 8)
    {
        unsigned count = numBits >> 3;
        MemorySet(m_data + byte, 0, count);
        numBits -= count << 3;
        byte += count;
    }
    if (numBits > 0)
        m_data[byte] &= ~GetLowBits(numBits);
}

// Tells whether any bit in a range of a message is set.
// FUNCTION: 0065d090 ?IsAnyBitSet@Bitstream@Netlib@@QBE_NII@Z
bool Bitstream::IsAnyBitSet(unsigned position, unsigned numBits) const
{
    unsigned byte = position >> 3;
    unsigned bit = position & 7;
    unsigned found = 0;
    if (bit > 0)
    {
        unsigned count = 8 - bit;
        if (count > numBits)
            count = numBits;
        found = (((1u << count) - 1) << bit) & m_data[byte];
        numBits -= count;
        byte++;
    }
    if (numBits >= 8)
    {
        unsigned count = numBits >> 3;
        found |= (unsigned char)IsAnyByteSet(m_data + byte, count);
        numBits = numBits - (count << 3);
        byte += count;
    }
    if (numBits > 0)
        found |= m_data[byte] & ((1u << numBits) - 1);
    return found != 0;
}

// Ends the writing: the present position becomes the size of the message.
// FUNCTION: 0065d140 ?EndWrite@Bitstream@Netlib@@UAEXXZ
void Bitstream::EndWrite()
{
    m_size = m_position;
    m_mode = kIdle;
}

// FUNCTION: 0065d150 ?ReadHeader@Bitstream@Netlib@@UAEXXZ
void Bitstream::ReadHeader()
{
}

// Goes back to the beginning, reads the header and gets ready to read the rest.
// FUNCTION: 0065d160 ?BeginRead@Bitstream@Netlib@@UAEXXZ
void Bitstream::BeginRead()
{
    m_mode = kReading;
    m_position = 0;
    ReadHeader();
    Read(m_firstBit);
}

// Sets the 32-bit value at offset 4 of the object to 1.
// FUNCTION: 0065d1c0 ?SetIdle@Bitstream@Netlib@@QAEXXZ
void Bitstream::SetIdle()
{
    m_mode = kIdle;
}

// Moves back in a message by the given number of bits, unless there was an error.
// FUNCTION: 0065d1d0 ?MoveBack@Bitstream@Netlib@@QAEXH@Z
void Bitstream::MoveBack(int numBits)
{
    if (!m_isBroken)
        m_position = m_position - numBits;
}

// Moves on in a message by the given number of bits; marks an error when that would pass the end.
// FUNCTION: 0065d1e0 ?MoveOn@Bitstream@Netlib@@QAEXI@Z
void Bitstream::MoveOn(unsigned numBits)
{
    unsigned position = m_position;
    unsigned end = numBits + position;
    m_isBroken |= end < position || end > m_size;
    if (!m_isBroken)
        m_position = end;
}

// Sets the place in a message; marks an error instead when it lies behind the end.
// FUNCTION: 0065d210 ?SetPosition@Bitstream@Netlib@@QAEXI@Z
void Bitstream::SetPosition(unsigned position)
{
    m_isBroken |= position > m_size;
    if (!m_isBroken)
        m_position = position;
}

// FUNCTION: 0065d230 ?SetReadPosition@Bitstream@Netlib@@QAEXI@Z
void Bitstream::SetReadPosition(unsigned position)
{
    m_position = position;
}

// Writes the given value to the 16-bit value at offset 0 of the object behind the pointer at offset 8.
// FUNCTION: 0065d240 ?SetFirstNumber@Bitstream@Netlib@@QAEXG@Z
void Bitstream::SetFirstNumber(unsigned short value)
{
    *(unsigned short*)m_data = value;
}

// FUNCTION: 0065d250 ?Write@Bitstream@Netlib@@QAEXABK@Z
void Bitstream::Write(const unsigned long& value)
{
    m_isBroken |= m_size - m_position < 32;
    if (!m_isBroken)
    {
        unsigned* words = (unsigned*)(m_data + (m_position >> 3));
        unsigned __int64 bits = (unsigned __int64)value << (m_position & 7);
        bits |= (unsigned __int64)words[1] << 32;
        bits |= words[0];
        words[0] = (unsigned)bits;
        words[1] = (unsigned)(bits >> 32);
        m_position += 32;
    }
}

// Reads a 32-bit number from a message; sets the error mark if there are too few bits left.
// FUNCTION: 0065d2a0 ?Read@Bitstream@Netlib@@QAEXAAK@Z
void Bitstream::Read(unsigned long& value)
{
    m_isBroken |= m_size - m_position < 32;
    if (!m_isBroken)
    {
        const unsigned* words = (const unsigned*)(m_data + (m_position >> 3));
        unsigned __int64 bits = (unsigned __int64)words[0] | ((unsigned __int64)words[1] << 32);
        value = (unsigned)(bits >> (m_position & 7));
        m_position += 32;
    }
}

// FUNCTION: 0065d2f0 ?Write@Bitstream@Netlib@@QAEXAB_K@Z
void Bitstream::Write(const unsigned __int64& value)
{
    unsigned long low = (unsigned long)value;
    unsigned long high = (unsigned long)(value >> 32);
    Write(low);
    Write(high);
}

// FUNCTION: 0065d3a0 ?Read@Bitstream@Netlib@@QAEXAA_K@Z
void Bitstream::Read(unsigned __int64& value)
{
    unsigned long low = 0;
    unsigned long high = 0;
    Read(low);
    Read(high);
    value = ((unsigned __int64)high << 32) | low;
}

// Writes a 16-bit number into a message; marks an error when there is not enough room.
// FUNCTION: 0065d440 ?Write@Bitstream@Netlib@@QAEXABG@Z
void Bitstream::Write(const unsigned short& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 16;
    if (!m_isBroken)
    {
        unsigned* word = (unsigned*)(m_data + (position >> 3));
        *word |= (unsigned)value << (position & 7);
        m_position += 16;
    }
}

// Reads a 16-bit number from a message; marks an error when there are not enough bits left.
// FUNCTION: 0065d480 ?Read@Bitstream@Netlib@@QAEXAAG@Z
void Bitstream::Read(unsigned short& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 16;
    if (!m_isBroken)
    {
        value = (unsigned short)(*(unsigned*)(m_data + (position >> 3)) >> (position & 7));
        m_position += 16;
    }
}

// Writes a byte into a message; marks an error when there is not enough room.
// FUNCTION: 0065d4c0 ?Write@Bitstream@Netlib@@QAEXABE@Z
void Bitstream::Write(const unsigned char& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 8;
    if (!m_isBroken)
    {
        unsigned* word = (unsigned*)(m_data + (position >> 3));
        *word |= (unsigned)value << (position & 7);
        m_position += 8;
    }
}

// Reads a byte from a message; marks an error when there are not enough bits left.
// FUNCTION: 0065d500 ?Read@Bitstream@Netlib@@QAEXAAE@Z
void Bitstream::Read(unsigned char& value)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < 8;
    if (!m_isBroken)
    {
        value = (unsigned char)(*(unsigned*)(m_data + (position >> 3)) >> (position & 7));
        m_position += 8;
    }
}

// Reads a byte from a message without moving on in it.
// FUNCTION: 0065d540 ?Peek@Bitstream@Netlib@@QAEXAAE@Z
void Bitstream::Peek(unsigned char& value)
{
    Read(value);
    MoveBack(8);
}

// Reads up to eight bits from a message; sets the error mark if there are too few bits left.
// FUNCTION: 0065d580 ?ReadBits@Bitstream@Netlib@@QAEXAAEH@Z
void Bitstream::ReadBits(unsigned char& value, int numBits)
{
    m_isBroken |= m_size - m_position < (unsigned)numBits;
    if (!m_isBroken)
    {
        unsigned bits = *(unsigned*)(m_data + (m_position >> 3));
        value = (unsigned char)(bits >> (m_position & 7)) & (unsigned char)(0xffffffffu >> (32 - numBits));
        m_position += numBits;
    }
}

// Writes the given number of bits (up to one byte) into a message; marks an error when there is not enough room.
// FUNCTION: 0065d5d0 ?WriteBits@Bitstream@Netlib@@QAEXABEH@Z
void Bitstream::WriteBits(const unsigned char& value, int numBits)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < (unsigned)numBits;
    if (!m_isBroken)
    {
        unsigned* word = (unsigned*)(m_data + (position >> 3));
        *word |= (unsigned)value << (position & 7);
        m_position += numBits;
    }
}

// Reads a number of up to 16 bits from a message; sets the error mark if there are too few bits left.
// FUNCTION: 0065d610 ?ReadBits@Bitstream@Netlib@@QAEXAAGH@Z
void Bitstream::ReadBits(unsigned short& value, int numBits)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < (unsigned)numBits;
    if (!m_isBroken)
    {
        unsigned bits = *(const unsigned*)(m_data + (position >> 3));
        value = (unsigned short)((bits >> (position & 7)) & (~0u >> (32 - numBits)));
        m_position += numBits;
    }
}

// Writes a 16-bit number into a message with a given number of bits.
// FUNCTION: 0065d660 ?WriteBits@Bitstream@Netlib@@QAEXABGH@Z
void Bitstream::WriteBits(const unsigned short& value, int numBits)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < (unsigned)numBits;
    if (!m_isBroken)
    {
        unsigned* word = (unsigned*)(m_data + (position >> 3));
        *word |= (unsigned)value << (position & 7);
        m_position += numBits;
    }
}

// Reads a number of up to 32 bits from a message; sets the error mark if there are too few bits left.
// FUNCTION: 0065d6a0 ?ReadBits@Bitstream@Netlib@@QAEXAAKH@Z
void Bitstream::ReadBits(unsigned long& value, int numBits)
{
    unsigned position = m_position;
    m_isBroken |= m_size - position < (unsigned)numBits;
    if (!m_isBroken)
    {
        const unsigned* words = (const unsigned*)(m_data + (position >> 3));
        unsigned __int64 bits = ((unsigned __int64)words[1] << 32) | words[0];
        value = (unsigned)(bits >> (position & 7)) & (~0u >> (32 - numBits));
        m_position += numBits;
    }
}

// Writes a number into a message with a given number of bits.
// FUNCTION: 0065d700 ?WriteBits@Bitstream@Netlib@@QAEXABKH@Z
void Bitstream::WriteBits(const unsigned long& value, int numBits)
{
    m_isBroken |= m_size - m_position < (unsigned)numBits;
    if (!m_isBroken)
    {
        unsigned* words = (unsigned*)(m_data + (m_position >> 3));
        unsigned __int64 bits = (unsigned __int64)value << (m_position & 7);
        bits |= (unsigned __int64)words[1] << 32;
        bits |= words[0];
        words[0] = (unsigned)bits;
        words[1] = (unsigned)(bits >> 32);
        m_position += numBits;
    }
}

// Reads a number of up to 64 bits from a message.
// FUNCTION: 0065d760 ?ReadBits@Bitstream@Netlib@@QAEXAA_KH@Z
void Bitstream::ReadBits(unsigned __int64& value, int numBits)
{
    if ((unsigned)numBits > 32)
    {
        unsigned numHighBits = numBits - 32;
        unsigned long low = 0;
        unsigned long high = 0;
        Read(low);
        ReadBits(high, numHighBits);
        value = ((unsigned __int64)high << 32) | low;
    }
    else
    {
        unsigned long low;
        ReadBits(low, numBits);
        value = low;
    }
}

// Writes a number of up to 64 bits into a message, the lower 32 bits first.
// FUNCTION: 0065d800 ?WriteBits@Bitstream@Netlib@@QAEXAB_KH@Z
void Bitstream::WriteBits(const unsigned __int64& value, int numBits)
{
    if ((unsigned)numBits > 32)
    {
        unsigned long low = (unsigned long)value;
        unsigned long high = (unsigned long)(value >> 32);
        Write(low);
        WriteBits(high, numBits - 32);
    }
    else
    {
        unsigned long low = (unsigned long)value;
        WriteBits(low, numBits);
    }
}

// FUNCTION: 0065d870 ?Write@Bitstream@Netlib@@QAEXABH@Z
void Bitstream::Write(const int& value)
{
    Write(*(const unsigned long*)&value);
}

// Reads a 32-bit number from a message; sets the error mark if there are too few bits left.
// FUNCTION: 0065d880 ?Read@Bitstream@Netlib@@QAEXAAH@Z
void Bitstream::Read(int& value)
{
    Read((unsigned long&)value);
}

// Reads the next 32 bits of a message without moving on; sets the error mark if there are too few bits left.
// FUNCTION: 0065d8d0 ?Peek@Bitstream@Netlib@@QAEXAAH@Z
void Bitstream::Peek(int& value)
{
    Read((unsigned long&)value);
    MoveBack(32);
}

// FUNCTION: 0065d920 ?Write@Bitstream@Netlib@@QAEXABM@Z
void Bitstream::Write(const float& value)
{
    Write(*(const unsigned long*)&value);
}

// FUNCTION: 0065d930 ?Read@Bitstream@Netlib@@QAEXAAM@Z
void Bitstream::Read(float& value)
{
    Read((unsigned long&)value);
}

// Reads the next 32-bit number of a message without moving on.
// FUNCTION: 0065d980 ?Peek@Bitstream@Netlib@@QAEXAAM@Z
void Bitstream::Peek(float& value)
{
    Read((unsigned long&)value);
    MoveBack(32);
}

// Reads a 64-bit number from a message without moving on in it.
// FUNCTION: 0065d9f0 ?PeekWhole@Bitstream@Netlib@@QAEXAA_K@Z
void Bitstream::PeekWhole(unsigned __int64& value)
{
    Read(value);
    MoveBack(64);
}

// Reads 64 bits from a message without moving on in it.
// FUNCTION: 0065da10 ?Peek@Bitstream@Netlib@@QAEXAA_K@Z
void Bitstream::Peek(unsigned __int64& value)
{
    PeekBits(value, 64);
}

// Reads a number with a sign from a message, with a given number of bits.
// FUNCTION: 0065da30 ?ReadBits@Bitstream@Netlib@@QAEXAAJH@Z
void Bitstream::ReadBits(long& value, int numBits)
{
    unsigned long bits = 0;
    ReadBits(bits, numBits);
    if ((unsigned)numBits < 32)
    {
        // The highest bit is the sign.
        if (bits & (1u << (numBits - 1)))
            bits |= ~0u << numBits;
        value = (long)bits;
    }
    else
    {
        value = (long)bits;
    }
}

// Writes the lowest bits of a number into a message; the third argument is the number of bits.
// FUNCTION: 0065da80 ?WriteBits@Bitstream@Netlib@@QAEXABJH@Z
void Bitstream::WriteBits(const long& value, int numBits)
{
    unsigned long bits = (0xffffffffu >> (32 - numBits)) & value;
    WriteBits(bits, numBits);
}

// Writes to the log which parts of a message took how many bits.
// FUNCTION: 0065dab0 ?LogBitUsage@Bitstream@Netlib@@QAEXXZ
void Bitstream::LogBitUsage()
{
    if (!m_hasMarks)
        return;
    static LogCategory* s_category = Logger::GetCategory("bitUsage");
    if (!m_logsUsage || s_category->GetLevel() > 0)
        return;
    if (m_markPositions[m_numMarks] == m_size && m_numMarks < kMaxNumMarks)
    {
        unsigned usage[kNumUsages];
        MemorySet(usage, 0, sizeof(usage));
        for (unsigned i = 0; i < m_numMarks; i++)
            usage[m_markKinds[i]] += m_markPositions[i + 1] - m_markPositions[i];
        unsigned total = m_size;
        NETLIB_LOG(0, "bitUsage", (source, "total bit usage %d", total))
        for (int i = 0; i < kNumUsages; i++)
        {
            if (usage[i] > 0)
                NETLIB_LOG(0, "bitUsage", (source, "%d: %d(%03d%%)", i, usage[i], usage[i] * 100 / total))
        }
    }
    else
    {
        NETLIB_LOG(0, "bitUsage", (source, "ran out bit usage marks, unable to report usage: bits used %d", m_size))
    }
}

// Adds the bits that each part of a message took to the traffic statistics.
// FUNCTION: 0065dd90 ?AddBitUsage@Bitstream@Netlib@@QBEXPAIIII@Z
void Bitstream::AddBitUsage(unsigned* usage, unsigned second, unsigned third, unsigned first) const
{
    if (m_hasMarks && m_countsUsage)
    {
        if (m_markPositions[m_numMarks] == m_size && m_numMarks < kMaxNumMarks)
        {
            for (unsigned i = 0; i < m_numMarks; ++i)
                usage[m_markKinds[i]] += m_markPositions[i + 1] - m_markPositions[i];
        }
        else
        {
            usage[kUsageOther] += m_size;
        }
        usage[0] += first;
        usage[1] += second;
        usage[2] += third;
    }
}

// Prepares a message with its own memory or with memory that is given.
// FUNCTION: 0065de00 ?Init@Bitstream@Netlib@@QAEXIIPAX@Z
void Bitstream::Init(unsigned numBytes, unsigned capacity, void* memory)
{
    if (memory)
    {
        m_data = (unsigned char*)memory;
        m_ownsMemory = false;
        m_numBytes = numBytes;
        m_capacity = capacity;
    }
    else
    {
        m_numBytes = numBytes;
        m_capacity = numBytes + kNumMoreBytes;
        m_data = (unsigned char*)Allocate(numBytes + kNumMoreBytes, kMemoryBitstreamData);
        m_ownsMemory = true;
    }
    m_isBroken = false;
    m_numPaddingBits = 0;
    m_position = 0;
    m_numReservedBits = 0;
    m_hasMarks = false;
    m_markPositions = 0;
    m_markKinds = 0;
    m_logsUsage = false;
    m_countsUsage = false;
    m_size = m_numBytes * 8;
    m_mode = kIdle;
    m_numMarks = kMaxNumMarks;
}

// Frees the memory of a message, as far as the message owns it.
// FUNCTION: 0065de90 ?Release@Bitstream@Netlib@@QAEXXZ
void Bitstream::Release()
{
    if (m_ownsMemory)
    {
        Memory::Get()->Free(m_data, kMemoryBitstreamData);
        m_ownsMemory = false;
        m_data = 0;
    }
    if (m_hasMarks)
    {
        Memory::Get()->Free(m_markPositions, kMemoryBitUsage);
        m_markPositions = 0;
        Memory::Get()->Free(m_markKinds, kMemoryBitUsage);
        m_markKinds = 0;
    }
    m_mode = kEmpty;
}

// Prepares a message again with its own memory or with memory that is given; frees the old memory first.
// FUNCTION: 0065df00 ?Reinit@Bitstream@Netlib@@QAEXIIPAX@Z
void Bitstream::Reinit(unsigned numBytes, unsigned capacity, void* memory)
{
    if (m_mode != kEmpty)
        Release();
    Init(numBytes, capacity, memory);
}

// Reads the next bit of a message without moving on; sets the error mark if there is none left.
// FUNCTION: 0065df30 ?Peek@Bitstream@Netlib@@QAEXAA_N@Z
void Bitstream::Peek(bool& value)
{
    Read(value);
    MoveBack(1);
}

// Destroys a message and frees its memory, if it has any.
// FUNCTION: 0065df80 ??1Bitstream@Netlib@@UAE@XZ
// FUNCTION: 0065e1d0 ??_GBitstream@Netlib@@UAEPAXI@Z
Bitstream::~Bitstream()
{
    if (m_mode != kEmpty)
        Release();
}

// Goes back to an earlier place in a message and clears what was written after it.
// FUNCTION: 0065dfc0 ?Rewind@Bitstream@Netlib@@QAEXI@Z
void Bitstream::Rewind(unsigned position)
{
    unsigned end = m_position;
    if (m_isBroken)
        end += kNumMoreBytes * 8;
    ClearBits(position, end - position);
    m_position = position;
    m_isBroken = false;
    if (m_hasMarks)
    {
        for (unsigned i = 1; i < m_numMarks; ++i)
        {
            if (m_markPositions[i] > position)
            {
                m_numMarks = i - 1;
                break;
            }
        }
    }
}

// Writes a number with the given number of bits at a certain place of a message and goes back to the old place.
// FUNCTION: 0065e020 ?WriteBitsAt@Bitstream@Netlib@@QAEXIABKH@Z
void Bitstream::WriteBitsAt(unsigned position, const unsigned long& value, int numBits)
{
    unsigned old = m_position;
    m_position = position;
    WriteBits(value, numBits);
    m_position = old;
}

// Reads 32 bits from a message without moving on in it.
// FUNCTION: 0065e050 ?Peek@Bitstream@Netlib@@QAEXAAK@Z
void Bitstream::Peek(unsigned long& value)
{
    PeekBits(value, 32);
}

// Reads the next 16-bit number of a message without moving on.
// FUNCTION: 0065e070 ?Peek@Bitstream@Netlib@@QAEXAAG@Z
void Bitstream::Peek(unsigned short& value)
{
    Read(value);
    MoveBack(16);
}

// Reads any number of bits from a message into memory.
// FUNCTION: 0065e0b0 ?ReadBits@Bitstream@Netlib@@QAEXPAXH@Z
void Bitstream::ReadBits(void* data, int numBits)
{
    unsigned numBytes = (unsigned)numBits >> 3;
    if (numBytes)
        ReadBytes((unsigned char*)data, numBytes);
    int numMore = numBits & 7;
    if (numMore > 0)
        ReadBits(((unsigned char*)data)[numBytes], numMore);
}

// Writes any number of bits from memory into a message.
// FUNCTION: 0065e110 ?WriteBits@Bitstream@Netlib@@QAEXPBXH@Z
void Bitstream::WriteBits(const void* data, int numBits)
{
    unsigned numBytes = (unsigned)numBits >> 3;
    if (numBytes)
        WriteBytes((const unsigned char*)data, numBytes);
    int numMore = numBits & 7;
    if (numMore > 0)
        WriteBits(((const unsigned char*)data)[numBytes], numMore);
}

// FUNCTION: 0065e170 ??0Bitstream@Netlib@@QAE@IIPAX@Z
Bitstream::Bitstream(unsigned numBytes, unsigned capacity, void* memory) :
    m_mode(kEmpty),
    // ORIGINAL BUG: the number of bytes is not set yet here. Init sets the size right when there is a message.
    m_size(m_numBytes * 8)
{
    m_isBroken = false;
    m_ownsMemory = false;
    m_data = 0;
    m_numBytes = 0;
    m_capacity = 0;
    m_hasMarks = false;
    m_markPositions = 0;
    m_markKinds = 0;
    m_logsUsage = false;
    m_countsUsage = false;
    m_position = 0;
    if (numBytes > 0)
        Init(numBytes, capacity, memory);
}
}
