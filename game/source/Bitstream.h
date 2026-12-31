// Messages of the network library as rows of bits, and the small types that are written into them.
// The names bintOf, Nonce, Moniker, UserIdentifier, UserIndex and Bitstream are those of the exe; the names of their functions are ours.
#pragma once

#include <string.h>
#include "NetMemory.h"

struct LiveAddress;
struct ResourceId;
struct Vec3;
struct Angles;
struct Quaternion;
struct Matrix4x3;
class SharedWString;
class SharedString;

// The types of the game that stand in messages. Their Write and Read are in their own headers.
namespace Adept { class PlayerIdentifier; }
namespace PCNetwork
{
class RaceIdentifier;
class TeamIdentifier;
struct AdvertisedGame;
struct ApplicationState;
struct BotSkill;
struct GameClientTransactionKind;
struct MapPreferences;
struct NumBots;
struct PartyClientTransactionKind;
struct PartyMode;
struct PartyPhase;
struct GameJoinResult;
struct VoteChoice;
struct PartyJoinResult;
struct PartyDestinationKind;
struct PartyDestinationResult;
struct PartyMemberResult;
struct RoundPhase;
struct ServerState;
struct SizePreferences;
}

namespace sr { class GameStatus; }

namespace Netlib
{
// A number that takes only so many bits in a message. The highest bit of the memory alone means that it is not set.
template <class T, class Storage, int kNumBits>
class bintOf
{
public:
    static Storage GetUnset() { return (Storage)1 << (sizeof(Storage) * 8 - 1); }

    bintOf() : m_value(GetUnset()) {}
    bintOf(T value) : m_value(value) {}
    // INLINE: 0063b310 ??4?$bintOf@KK$0CA@@Netlib@@QAEAAV01@K@Z
    // INSTANTIATE: template Netlib::bintOf<unsigned long, unsigned long, 32>& Netlib::bintOf<unsigned long, unsigned long, 32>::operator=(unsigned long);
    bintOf& operator=(T value)
    {
        m_value = value;
        return *this;
    }
    bintOf& operator=(const bintOf& other)
    {
        m_value = other.m_value;
        return *this;
    }

    void Clear() { m_value = GetUnset(); }
    T GetValue() const { return (T)m_value; }
    unsigned GetLow() const { return (unsigned)m_value; }
    // INLINE: 0063db90 ??E?$bintOf@KK$04@Netlib@@QAE?AV01@XZ
    // INSTANTIATE: template Netlib::bintOf<unsigned long, unsigned long, 5> Netlib::bintOf<unsigned long, unsigned long, 5>::operator++();
    bintOf operator++()
    {
        m_value = (GetValue() + 1) & (((Storage)1 << kNumBits) - 1);
        return bintOf(GetValue());
    }
    bintOf operator++(int)
    {
        bintOf old(*this);
        ++m_value;
        m_value &= ((Storage)1 << kNumBits) - 1;
        return old;
    }
    bool operator!=(const bintOf& other) const { return m_value != other.m_value; }
    // INLINE: 0063ae20 ?IsUnset@?$bintOf@GK$0BA@@Netlib@@QBE_NXZ
    // INSTANTIATE: template bool Netlib::bintOf<unsigned short, unsigned long, 16>::IsUnset() const;
    bool IsUnset() const { return m_value == GetUnset(); }

    Storage m_value;
};
// INLINE: 0062fb40 ??0?$bintOf@K_K$0CA@@Netlib@@QAE@K@Z
// INSTANTIATE: template Netlib::bintOf<unsigned long, unsigned __int64, 32>::bintOf(unsigned long);
typedef bintOf<unsigned long, unsigned __int64, 32> IpAddressNumber;   // what they hold is a guess
// INLINE: 00631660 ??0?$bintOf@GK$0BA@@Netlib@@QAE@XZ
// INSTANTIATE: template Netlib::bintOf<unsigned short, unsigned long, 16>::bintOf();
// Makes the number unset again.
// INLINE: 00637b00 ?Clear@?$bintOf@GK$0BA@@Netlib@@QAEXXZ
// INSTANTIATE: template void Netlib::bintOf<unsigned short, unsigned long, 16>::Clear();
// INLINE: 00631770 ??0?$bintOf@EK$07@Netlib@@QAE@XZ
// INSTANTIATE: template Netlib::bintOf<unsigned char, unsigned long, 8>::bintOf();
typedef bintOf<unsigned short, unsigned long, 16>   PortNumber;
typedef bintOf<unsigned char, unsigned long, 8>     MessageNumber;
// INLINE: 0063db20 ??9?$bintOf@_K_K$0CA@@Netlib@@QBE_NABV01@@Z
// INSTANTIATE: template bool Netlib::bintOf<unsigned __int64, unsigned __int64, 32>::operator!=(const Netlib::bintOf<unsigned __int64, unsigned __int64, 32>&) const;
typedef bintOf<unsigned __int64, unsigned __int64, 32> PacketTime;     // a time in milliseconds, as it stands in a message

// A random number that names something for a while.
class Nonce
{
public:
    static const unsigned __int64 kUnset = 0x8000000000000000;

    Nonce() { Clear(); }
    explicit Nonce(unsigned __int64 value) : m_value(value) {}
    // INLINE: 0062fc90 ??0Nonce@Netlib@@QAE@_N@Z
    explicit Nonce(bool random)
    {
        if (random)
            Randomize();
    }
    void Randomize();                                                  // 0x0062f9b0
    // Makes the number unset again.
    // INLINE: 0062fcd0 ?Clear@Nonce@Netlib@@QAEXXZ
    void Clear() { m_value = kUnset; }
    bool IsUnset() const { return m_value == kUnset; }
    const unsigned __int64& GetValue() const { return m_value; }
    int operator==
(const Nonce& other) const { return m_value == other.m_value; }
    // INLINE: 0062fcb0 ??9Nonce@Netlib@@QBEHABV01@@Z
    int operator!=(const Nonce& other) const { return m_value != other.m_value; }

    unsigned __int64 m_value;
};

// The text form of something, for the log. It is made when somebody asks for it.
class Moniker
{
public:
    enum { kSize = 64 };

    Moniker() { m_text[0] = 0; }
    virtual void BuildText() = 0;
    const char* GetText()
    {
        if (!m_text[0])
            BuildText();
        return m_text;
    }
    void UpdateText() { BuildText(); }

    char m_text[kSize];                                                // +0x04
};
void SetText(Moniker* moniker, const char* format, ...);

// Names a player: his number at LIVE, or a random one.
class UserIdentifier : public Nonce, public Moniker
{
public:
    UserIdentifier() {}
    explicit UserIdentifier(unsigned __int64 value)
    {
        m_value = value;
        UpdateText();
    }
    // INLINE: 0062fce0 ??0UserIdentifier@Netlib@@QAE@_N@Z
    explicit UserIdentifier(bool random) : Nonce(random) {}
    explicit UserIdentifier(const Nonce& value) { m_value = value.m_value; }
    virtual void BuildText();                                          // 0x00402f00

    // Without the text.
    void operator=(const UserIdentifier& other) { Set(&other); }
    void Set(const Nonce* value)
    {
        m_value = value->m_value;
        m_text[0] = 0;
    }
    unsigned __int64 GetNumber() const { return m_value; }
    bool HasNumber(unsigned __int64 number) const;                      // 0x00711f40
    // The number of somebody at LIVE.
    void SetNumber(unsigned __int64 value)
    {
        m_value = value;
        UpdateText();
    }
    // Makes the identifier unset again.
    // INLINE: 0062fd40 ?Clear@UserIdentifier@Netlib@@QAEXXZ
    void Clear() { Nonce::Clear(); }
    int IsEqual(const Nonce* value) const { return m_value == value->m_value; }
    // INLINE: 0062fd10 ??9UserIdentifier@Netlib@@QBE_NABV01@@Z
    bool operator!=(const UserIdentifier& other) const
    {
        const Nonce* number = &other;
        return m_value != number->m_value;
    }
};

// The number of a player in his session.
class UserIndex : public bintOf<unsigned long, unsigned long, 5>, public Moniker
{
public:
    UserIndex() {}
    // INLINE: 00659860 ??0UserIndex@Netlib@@QAE@K@Z
    explicit UserIndex(unsigned long value) : bintOf<unsigned long, unsigned long, 5>(value) {}
    // INLINE: 00659880 ??EUserIndex@Netlib@@QAE?AV01@XZ
    UserIndex operator++()
    {
        bintOf<unsigned long, unsigned long, 5>::operator++();
        m_text[0] = 0;
        return *this;
    }
    bool operator==(const UserIndex& other) const
    {
        const bintOf<unsigned long, unsigned long, 5>* value = &other;
        return m_value == value->m_value;
    }
    // Without the text.
    void operator=(const UserIndex& other)
    {
        const bintOf<unsigned long, unsigned long, 5>* value = &other;
        bintOf<unsigned long, unsigned long, 5>::operator=(*value);
        m_text[0] = 0;
    }
    virtual void BuildText();                                          // 0x004d4070
};

// A row of bytes that may be unset, such as a key.
// INSTANTIATE: template class Netlib::ByteBlock<8>;
template <int kNumBytes>
class ByteBlock
{
public:
    // INLINE: 00631760 ??0?$ByteBlock@$07@Netlib@@QAE@XZ
    ByteBlock() { Clear(); }
    // INLINE: 00630d00 ??0?$ByteBlock@$07@Netlib@@QAE@HPBX@Z
    ByteBlock(int size, const void* data) : m_isUnset(false)
    {
        memset(m_data, 0, kNumBytes);
        memcpy(m_data, data, size);
    }
    // INLINE: 00630d30 ?IsUnset@?$ByteBlock@$07@Netlib@@QBE_NXZ
    bool IsUnset() const { return m_isUnset; }
    // Fills the bytes with zeros and marks them as unset.
    // INLINE: 00630d40 ?Clear@?$ByteBlock@$07@Netlib@@QAEXXZ
    void Clear()
    {
        m_isUnset = true;
        memset(m_data, 0, kNumBytes);
    }
    // INLINE: 00660d60 ??8?$ByteBlock@$07@Netlib@@QBE_NABV01@@Z
    bool operator==(const ByteBlock& other) const { return sizeof(m_data) == sizeof(other.m_data) && memcmp(m_data, other.m_data, kNumBytes) == 0; }

    bool          m_isUnset;                                           // +0x00
    unsigned char m_data[kNumBytes];                                   // +0x01
};

// Kinds that take 2 or 3 bits. What they hold is a guess from the messages in which they stand.
enum UnknownKind {};
struct LocalUserIndex;
struct UserName;
struct UserTransactionKind;
class PacketMask;
enum JoinKind {};
struct MatchType;

// How strictly the router of a machine shuts others out, as the machines tell each other. LiveConnection has a type of its own for it.
struct ClientNatType
{
    enum Value { kOpen, kModerate, kStrict, kNone };

    // INLINE: 0063e5e0 ??0ClientNatType@Netlib@@QAE@XZ
    ClientNatType() : m_value(kNone) {}
    ClientNatType(Value value) : m_value(value) {}
    const char* GetText() const;                                       // in LiveConnection.h, with the texts of NatType
    // INLINE: 0063e5f0 ??8ClientNatType@Netlib@@QBE_NABU01@@Z
    bool operator==(const ClientNatType& other) const { return m_value == other.m_value; }

    Value m_value;
};

// Kinds of the messages and changes, in DyconetMessages.h and NetTransaction.h.
struct BootReason;
struct JoinResult;
struct TransferResult;
struct ClientTransactionKind;
struct ConnectionTransactionKind;
struct BandwidthTestState;
class String;
class NetTime;

template <int kNumBytes> struct KeyPart;
class KeyPair;
class DyconetConnectionIdentifier;
class DyconetConnectionIndex;
struct TrunkIndex;
class NetworkAddress;
class NetworkTrunkPortAddress;
class PortAddress;
class TrunkPortAddress;

class Bitstream
{
public:
    enum Mode { kEmpty = 0, kIdle = 1, kReading = 2, kWriting = 3 };

    Bitstream(unsigned numBytes, unsigned capacity, void* memory);     // 0x0065e170
    virtual ~Bitstream();                                              // 0x0065df80
    // What stands at the beginning of the message. These two do nothing.
    virtual void WriteHeader();                                        // 0x0065cd60
    virtual void ReadHeader();                                         // 0x0065d150
    virtual void BeginWrite(bool keep);                                // 0x0065cd70
    virtual void EndWrite();                                           // 0x0065d140
    virtual void BeginRead();                                          // 0x0065d160

    // INLINE: 0065dfa0 ??3Bitstream@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryBitstream); }

    // Without memory the message takes some of its own, a little more than asked for.
    void Init(unsigned numBytes, unsigned capacity, void* memory);     // 0x0065de00
    void Release();                                                    // 0x0065de90
    void Reinit(unsigned numBytes, unsigned capacity, void* memory);   // 0x0065df00
    bool IsReady() const;                                              // 0x0065cc50
    void SetIdle();                                                    // 0x0065d1c0

    // The place where the next bit is written or read.
    void MoveBack(int numBits);                                        // 0x0065d1d0
    void MoveOn(unsigned numBits);                                     // 0x0065d1e0
    void SetPosition(unsigned position);                               // 0x0065d210
    // The same two functions again, without a check.
    void SetWritePosition(unsigned position);                          // 0x0065ce30
    void SetReadPosition(unsigned position);                           // 0x0065d230
    // Takes bits away from the end of the message, for something that is written later.
    void Reserve(int numBits)
    {
        m_numReservedBits += numBits;
        m_size -= numBits;
    }
    void Unreserve(int numBits)
    {
        m_numReservedBits -= numBits;
        m_size += numBits;
    }
    // Moves on to the beginning of the next whole byte, unless it stands at one already.
    // INLINE: 0066b190 ?MoveToByte@Bitstream@Netlib@@QAEXXZ
    void MoveToByte() { m_position = (m_position + 7) & ~7; }
    // Moves on to the given position, if it is not there yet, and notes how many bits were left empty.
    // INLINE: 0066b1a0 ?PadTo@Bitstream@Netlib@@QAEXI@Z
    void PadTo(unsigned position)
    {
        if (m_position < position)
        {
            m_numPaddingBits = position - m_position;
            m_position = position;
        }
    }
    // Goes back and clears all that was written after that place.
    void Rewind(unsigned position);                                    // 0x0065dfc0

    void WriteBitsFrom(const Bitstream& source, unsigned position, unsigned numBits); // 0x0065cec0
    void ClearBits(unsigned position, unsigned numBits);               // 0x0065cff0
    bool IsAnyBitSet(unsigned position, unsigned numBits) const;       // 0x0065d090
    void SetFirstNumber(unsigned short value);                         // 0x0065d240
    void WriteBitsAt(unsigned position, const unsigned long& value, int numBits); // 0x0065e020
    // Writes a number over one that stands there already.
    // INLINE: 00760320 ??$WriteAt@KK$0O@@Bitstream@Netlib@@QAEXIABV?$bintOf@KK$0O@@1@H@Z
    // INSTANTIATE: template void Netlib::Bitstream::WriteAt<unsigned long, unsigned long, 14>(unsigned, const Netlib::bintOf<unsigned long, unsigned long, 14>&, int);
    template <class T, class Storage, int kNumBits>
    void WriteAt(unsigned position, const bintOf<T, Storage, kNumBits>& value, int numBits)
    {
        unsigned oldPosition = m_position;
        m_position = position;
        Write(value);
        m_position = oldPosition;
    }
    // Whole bytes, at a place that is the start of a byte.
    void ReadAlignedBytes(void* data, unsigned size);                  // 0x0065cce0
    void WriteAlignedBytes(const void* data, unsigned size);           // 0x0065cd20

    // Which part of a message takes how many bits.
    void LogBitUsage();                                                // 0x0065dab0
    void AddBitUsage(unsigned* usage, unsigned second, unsigned third, unsigned first) const; // 0x0065dd90

    // Whole numbers.
    void Write(const bool& value);                                     // 0x0065cc60
    void Read(bool& value);                                            // 0x0065cca0
    void Write(const unsigned long& value);                            // 0x0065d250
    void Read(unsigned long& value);                                   // 0x0065d2a0
    void Write(const unsigned __int64& value);                         // 0x0065d2f0
    void Read(unsigned __int64& value);                                // 0x0065d3a0
    void Write(const unsigned short& value);                           // 0x0065d440
    void Read(unsigned short& value);                                  // 0x0065d480
    void Write(const unsigned char& value);                            // 0x0065d4c0
    void Read(unsigned char& value);                                   // 0x0065d500
    void Write(const int& value);                                      // 0x0065d870
    void Read(int& value);                                             // 0x0065d880

    // Numbers with fewer bits.
    void ReadBits(unsigned char& value, int numBits);                  // 0x0065d580
    void WriteBits(const unsigned char& value, int numBits);           // 0x0065d5d0
    void ReadBits(unsigned short& value, int numBits);                 // 0x0065d610
    void WriteBits(const unsigned short& value, int numBits);          // 0x0065d660
    void ReadBits(unsigned long& value, int numBits);                  // 0x0065d6a0
    void WriteBits(const unsigned long& value, int numBits);           // 0x0065d700
    void ReadBits(unsigned __int64& value, int numBits);               // 0x0065d760
    void WriteBits(const unsigned __int64& value, int numBits);        // 0x0065d800
    void ReadBits(long& value, int numBits);                           // 0x0065da30
    void WriteBits(const long& value, int numBits);                    // 0x0065da80
    void TransferBytes(unsigned char* data, unsigned size)
    {
        while (size)
        {
            --size;
            Transfer(*data++);
        }
    }
    // The text only says what the value is.
    // INLINE: 0051fc50 ?ReadBits@Bitstream@Netlib@@QAEXPB_WAAJH@Z
    void ReadBits(const wchar_t* name, long& value, int numBits) { ReadBits(value, numBits); }
    // Writes the lowest numBits bits of a number. The name is not used.
    // INLINE: 0051fc30 ?WriteBits@Bitstream@Netlib@@QAEXPB_WJH@Z
    void WriteBits(const wchar_t* name, long value, int numBits) { WriteBits(value, numBits); }
    // Reads a number of numBits bits. The name is not used.
    // INLINE: 006a1fd0 ?ReadBits@Bitstream@Netlib@@QAEXPB_WAAKH@Z
    void ReadBits(const wchar_t* name, unsigned long& value, int numBits) { ReadBits(value, numBits); }
    // Writes the lowest numBits bits of a number. The name is not used.
    // INLINE: 006a1fb0 ?WriteBits@Bitstream@Netlib@@QAEXPB_WKH@Z
    void WriteBits(const wchar_t* name, unsigned long value, int numBits) { WriteBits(value, numBits); }
    void WriteBits(const wchar_t* name, unsigned short value, int numBits) { WriteBits(value, numBits); }
    void WriteBits(const wchar_t* name, unsigned char value, int numBits) { WriteBits(value, numBits); }
    // The number of a magic or a tech. They stand in the exe behind the class sr::Equipment; the names are ours.
    void WriteItem(const wchar_t* name, unsigned item);                // 0x00881550
    void ReadItem(const wchar_t* name, unsigned& item);                // 0x00881570
    // The same for a kind of thing to throw. The exe has a function of its own for it.
    void WriteThrowable(const wchar_t* name, unsigned kind);           // 0x008cf150
    void ReadThrowable(const wchar_t* name, unsigned& kind);           // 0x008cf170
    // A number or an enum of 32 bits. The names of the two are ours; the name of the value is not used.
    template <class T>
    void WriteNumber(const wchar_t* name, T value)
    {
        unsigned long number = (unsigned long)value;
        WriteBits(number, 32);
    }
    template <class T>
    void ReadNumber(const wchar_t* name, T& value)
    {
        unsigned long number = 0;
        ReadBits(number, 32);
        value = (T)number;
    }
    void ReadBits(void* data, int numBits);                            // 0x0065e0b0
    void WriteBits(const void* data, int numBits);                     // 0x0065e110
    void Read(PacketMask& mask);                                       // 0x00671a30  in PacketWindow.cpp
    void Write(const PacketMask& mask);                                // 0x00671a00

    // Reads without moving on.
    void Peek(unsigned char& value);                                   // 0x0065d540
    void Peek(int& value);                                             // 0x0065d8d0
    void Peek(float& value);                                           // 0x0065d980
    void PeekWhole(unsigned __int64& value);                           // 0x0065d9f0
    void Peek(unsigned __int64& value);                                // 0x0065da10
    void Peek(bool& value);                                            // 0x0065df30
    void Peek(unsigned long& value);                                   // 0x0065e050
    void Peek(unsigned short& value);                                  // 0x0065e070
    // Reads a number and goes back to where it stood, so that the next Read gets it again.
    // INLINE: 0062eac0 ?PeekBits@Bitstream@Netlib@@QAEXAAKH@Z
    void PeekBits(unsigned long& value, int numBits)
    {
        ReadBits(value, numBits);
        MoveBack(numBits);
    }
    // Reads a number of up to 64 bits and goes back to where it stood.
    // INLINE: 0062eae0 ?PeekBits@Bitstream@Netlib@@QAEXAA_KH@Z
    void PeekBits(unsigned __int64& value, int numBits)
    {
        ReadBits(value, numBits);
        MoveBack(numBits);
    }

    // The exe has these three for every number of bits from 2 to 31, for 32 and for 63.
    // INLINE: 0062eb10 ??$Write@KK$01@Bitstream@Netlib@@QAEXABV?$bintOf@KK$01@1@@Z
    // INLINE: 0062eb20 ??$Write@KK$02@Bitstream@Netlib@@QAEXABV?$bintOf@KK$02@1@@Z
    // INLINE: 0062eb30 ??$Write@KK$03@Bitstream@Netlib@@QAEXABV?$bintOf@KK$03@1@@Z
    // INLINE: 0062eb40 ??$Write@KK$04@Bitstream@Netlib@@QAEXABV?$bintOf@KK$04@1@@Z
    // INLINE: 0062eb50 ??$Write@KK$05@Bitstream@Netlib@@QAEXABV?$bintOf@KK$05@1@@Z
    // INLINE: 0062eb60 ??$Write@KK$06@Bitstream@Netlib@@QAEXABV?$bintOf@KK$06@1@@Z
    // INLINE: 0062eb70 ??$Write@KK$07@Bitstream@Netlib@@QAEXABV?$bintOf@KK$07@1@@Z
    // INLINE: 0062eb80 ??$Write@KK$08@Bitstream@Netlib@@QAEXABV?$bintOf@KK$08@1@@Z
    // INLINE: 0062eb90 ??$Write@KK$09@Bitstream@Netlib@@QAEXABV?$bintOf@KK$09@1@@Z
    // INLINE: 0062eba0 ??$Write@KK$0L@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0L@@1@@Z
    // INLINE: 0062ebb0 ??$Write@KK$0M@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0M@@1@@Z
    // INLINE: 0062ebc0 ??$Write@KK$0N@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0N@@1@@Z
    // INLINE: 0062ebd0 ??$Write@KK$0O@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0O@@1@@Z
    // INLINE: 0062ebe0 ??$Write@KK$0P@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0P@@1@@Z
    // INLINE: 0062ebf0 ??$Write@KK$0BA@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BA@@1@@Z
    // INLINE: 0062ec00 ??$Write@KK$0BB@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BB@@1@@Z
    // INLINE: 0062ec10 ??$Write@KK$0BC@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BC@@1@@Z
    // INLINE: 0062ec20 ??$Write@KK$0BD@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BD@@1@@Z
    // INLINE: 0062ec30 ??$Write@KK$0BE@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BE@@1@@Z
    // INLINE: 0062ec40 ??$Write@KK$0BF@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BF@@1@@Z
    // INLINE: 0062ec50 ??$Write@KK$0BG@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BG@@1@@Z
    // INLINE: 0062ec60 ??$Write@KK$0BH@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BH@@1@@Z
    // INLINE: 0062ec70 ??$Write@KK$0BI@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BI@@1@@Z
    // INLINE: 0062ec80 ??$Write@KK$0BJ@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BJ@@1@@Z
    // INLINE: 0062ec90 ??$Write@KK$0BK@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BK@@1@@Z
    // INLINE: 0062eca0 ??$Write@KK$0BL@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BL@@1@@Z
    // INLINE: 0062ecb0 ??$Write@KK$0BM@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BM@@1@@Z
    // INLINE: 0062ecc0 ??$Write@KK$0BN@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BN@@1@@Z
    // INLINE: 0062ecd0 ??$Write@KK$0BO@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BO@@1@@Z
    // INLINE: 0062ece0 ??$Write@KK$0BP@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$0BP@@1@@Z
    // INLINE: 0062ecf0 ??$Write@_K_K$0CA@@Bitstream@Netlib@@QAEXABV?$bintOf@_K_K$0CA@@1@@Z
    // INLINE: 0062ed00 ??$Write@_K_K$0DP@@Bitstream@Netlib@@QAEXABV?$bintOf@_K_K$0DP@@1@@Z
    template <class T, class Storage, int kNumBits>
    __declspec(noinline) void Write(const bintOf<T, Storage, kNumBits>& number) { WriteBits(number.m_value, kNumBits); }
    // INLINE: 0062ed10 ??$Read@KK$01@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$01@1@@Z
    // INLINE: 0062ed30 ??$Read@KK$02@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$02@1@@Z
    // INLINE: 0062ed50 ??$Read@KK$03@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$03@1@@Z
    // INLINE: 0062ed70 ??$Read@KK$04@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$04@1@@Z
    // INLINE: 0062ed90 ??$Read@KK$05@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$05@1@@Z
    // INLINE: 0062edb0 ??$Read@KK$06@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$06@1@@Z
    // INLINE: 0062edd0 ??$Read@KK$07@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$07@1@@Z
    // INLINE: 0062edf0 ??$Read@KK$08@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$08@1@@Z
    // INLINE: 0062ee10 ??$Read@KK$09@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$09@1@@Z
    // INLINE: 0062ee30 ??$Read@KK$0L@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0L@@1@@Z
    // INLINE: 0062ee50 ??$Read@KK$0M@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0M@@1@@Z
    // INLINE: 0062ee70 ??$Read@KK$0N@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0N@@1@@Z
    // INLINE: 0062ee90 ??$Read@KK$0O@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0O@@1@@Z
    // INLINE: 0062eeb0 ??$Read@KK$0P@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0P@@1@@Z
    // INLINE: 0062eed0 ??$Read@KK$0BA@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BA@@1@@Z
    // INLINE: 0062eef0 ??$Read@KK$0BB@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BB@@1@@Z
    // INLINE: 0062ef10 ??$Read@KK$0BC@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BC@@1@@Z
    // INLINE: 0062ef30 ??$Read@KK$0BD@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BD@@1@@Z
    // INLINE: 0062ef50 ??$Read@KK$0BE@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BE@@1@@Z
    // INLINE: 0062ef70 ??$Read@KK$0BF@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BF@@1@@Z
    // INLINE: 0062ef90 ??$Read@KK$0BG@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BG@@1@@Z
    // INLINE: 0062efb0 ??$Read@KK$0BH@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BH@@1@@Z
    // INLINE: 0062efd0 ??$Read@KK$0BI@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BI@@1@@Z
    // INLINE: 0062eff0 ??$Read@KK$0BJ@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BJ@@1@@Z
    // INLINE: 0062f010 ??$Read@KK$0BK@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BK@@1@@Z
    // INLINE: 0062f030 ??$Read@KK$0BL@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BL@@1@@Z
    // INLINE: 0062f050 ??$Read@KK$0BM@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BM@@1@@Z
    // INLINE: 0062f070 ??$Read@KK$0BN@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BN@@1@@Z
    // INLINE: 0062f090 ??$Read@KK$0BO@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BO@@1@@Z
    // INLINE: 0062f0b0 ??$Read@KK$0BP@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BP@@1@@Z
    // INLINE: 0062f0d0 ??$Read@_K_K$0CA@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0CA@@1@@Z
    // INLINE: 0062f0f0 ??$Read@_K_K$0DP@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0DP@@1@@Z
    template <class T, class Storage, int kNumBits>
    __declspec(noinline) void Read(bintOf<T, Storage, kNumBits>& number)
    {
        number.m_value = 0;
        ReadBits(number.m_value, kNumBits);
    }
    // INLINE: 0062f110 ??$Peek@KK$01@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$01@1@@Z
    // INLINE: 0062f140 ??$Peek@KK$02@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$02@1@@Z
    // INLINE: 0062f170 ??$Peek@KK$03@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$03@1@@Z
    // INLINE: 0062f1a0 ??$Peek@KK$04@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$04@1@@Z
    // INLINE: 0062f1d0 ??$Peek@KK$05@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$05@1@@Z
    // INLINE: 0062f200 ??$Peek@KK$06@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$06@1@@Z
    // INLINE: 0062f230 ??$Peek@KK$07@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$07@1@@Z
    // INLINE: 0062f260 ??$Peek@KK$08@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$08@1@@Z
    // INLINE: 0062f290 ??$Peek@KK$09@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$09@1@@Z
    // INLINE: 0062f2c0 ??$Peek@KK$0L@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0L@@1@@Z
    // INLINE: 0062f2f0 ??$Peek@KK$0M@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0M@@1@@Z
    // INLINE: 0062f320 ??$Peek@KK$0N@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0N@@1@@Z
    // INLINE: 0062f350 ??$Peek@KK$0O@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0O@@1@@Z
    // INLINE: 0062f380 ??$Peek@KK$0P@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0P@@1@@Z
    // INLINE: 0062f3b0 ??$Peek@KK$0BA@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BA@@1@@Z
    // INLINE: 0062f3e0 ??$Peek@KK$0BB@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BB@@1@@Z
    // INLINE: 0062f410 ??$Peek@KK$0BC@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BC@@1@@Z
    // INLINE: 0062f440 ??$Peek@KK$0BD@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BD@@1@@Z
    // INLINE: 0062f470 ??$Peek@KK$0BE@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BE@@1@@Z
    // INLINE: 0062f4a0 ??$Peek@KK$0BF@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BF@@1@@Z
    // INLINE: 0062f4d0 ??$Peek@KK$0BG@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BG@@1@@Z
    // INLINE: 0062f500 ??$Peek@KK$0BH@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BH@@1@@Z
    // INLINE: 0062f530 ??$Peek@KK$0BI@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BI@@1@@Z
    // INLINE: 0062f560 ??$Peek@KK$0BJ@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BJ@@1@@Z
    // INLINE: 0062f590 ??$Peek@KK$0BK@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BK@@1@@Z
    // INLINE: 0062f5c0 ??$Peek@KK$0BL@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BL@@1@@Z
    // INLINE: 0062f5f0 ??$Peek@KK$0BM@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BM@@1@@Z
    // INLINE: 0062f620 ??$Peek@KK$0BN@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BN@@1@@Z
    // INLINE: 0062f650 ??$Peek@KK$0BO@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BO@@1@@Z
    // INLINE: 0062f680 ??$Peek@KK$0BP@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$0BP@@1@@Z
    // INLINE: 0062f6b0 ??$Peek@_K_K$0CA@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0CA@@1@@Z
    // INLINE: 0062f6e0 ??$Peek@_K_K$0DP@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0DP@@1@@Z
    template <class T, class Storage, int kNumBits>
    __declspec(noinline) void Peek(bintOf<T, Storage, kNumBits>& number)
    {
        number.m_value = 0;
        PeekBits(number.m_value, kNumBits);
    }
    // INSTANTIATE: #define NUMBER(T, n) template void Netlib::Bitstream::Write<T, T, n>(const Netlib::bintOf<T, T, n>&); template void Netlib::Bitstream::Read<T, T, n>(Netlib::bintOf<T, T, n>&); template void Netlib::Bitstream::Peek<T, T, n>(Netlib::bintOf<T, T, n>&);
    // INSTANTIATE: #define NUMBER4(n) NUMBER(unsigned long, n) NUMBER(unsigned long, n + 1) NUMBER(unsigned long, n + 2) NUMBER(unsigned long, n + 3)
    // INSTANTIATE: NUMBER4(2) NUMBER4(6) NUMBER4(10) NUMBER4(14) NUMBER4(18) NUMBER4(22) NUMBER4(26)
    // INSTANTIATE: NUMBER(unsigned long, 30) NUMBER(unsigned long, 31) NUMBER(unsigned __int64, 32) NUMBER(unsigned __int64, 63)

    // INLINE: 0062f710 ??$Write@GK$0BA@@Bitstream@Netlib@@QAEXABV?$bintOf@GK$0BA@@1@@Z
    // INLINE: 0062f720 ??$Read@GK$0BA@@Bitstream@Netlib@@QAEXAAV?$bintOf@GK$0BA@@1@@Z
    // INLINE: 0062f740 ??$Write@K_K$0CA@@Bitstream@Netlib@@QAEXABV?$bintOf@K_K$0CA@@1@@Z
    // INLINE: 0062f750 ??$Read@K_K$0CA@@Bitstream@Netlib@@QAEXAAV?$bintOf@K_K$0CA@@1@@Z
    // INLINE: 0062f7b0 ??$Write@EK$07@Bitstream@Netlib@@QAEXABV?$bintOf@EK$07@1@@Z
    // INLINE: 0062f7c0 ??$Read@EK$07@Bitstream@Netlib@@QAEXAAV?$bintOf@EK$07@1@@Z
    // INLINE: 0062f7e0 ??$Peek@EK$07@Bitstream@Netlib@@QAEXAAV?$bintOf@EK$07@1@@Z
    // INSTANTIATE: template void Netlib::Bitstream::Write(const Netlib::PortNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Read(Netlib::PortNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Write(const Netlib::IpAddressNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Read(Netlib::IpAddressNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Write(const Netlib::MessageNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Read(Netlib::MessageNumber&);
    // INSTANTIATE: template void Netlib::Bitstream::Peek(Netlib::MessageNumber&);

    // INLINE: 0062f770 ?Write@Bitstream@Netlib@@QAEXABULocalUserIndex@2@@Z
    __declspec(noinline) void Write(const LocalUserIndex& index) { WriteBits(*(const unsigned long*)&index, 3); }
    // INLINE: 0062f780 ?Read@Bitstream@Netlib@@QAEXAAULocalUserIndex@2@@Z
    __declspec(noinline) void Read(LocalUserIndex& index) { ReadBits(*(unsigned long*)&index, 3); }
    // INLINE: 0062fa00 ?Write@Bitstream@Netlib@@QAEXABW4UnknownKind@2@@Z
    void Write(const UnknownKind& kind) { WriteBits(*(const unsigned long*)&kind, 2); }
    // INLINE: 0062fa10 ?Read@Bitstream@Netlib@@QAEXAAW4UnknownKind@2@@Z
    void Read(UnknownKind& kind) { ReadBits(*(unsigned long*)&kind, 2); }
    void Write(const MatchType& matchType);                            // in DyconetConnection.h
    void Read(MatchType& matchType);
    // INLINE: 0062fa40 ?Write@Bitstream@Netlib@@QAEXABW4JoinKind@2@@Z
    __declspec(noinline) void Write(const JoinKind& kind) { WriteBits(*(const unsigned long*)&kind, 3); }
    // INLINE: 0062fa50 ?Read@Bitstream@Netlib@@QAEXAAW4JoinKind@2@@Z
    __declspec(noinline) void Read(JoinKind& kind) { ReadBits(*(unsigned long*)&kind, 3); }
    // INLINE: 0062fa60 ?Write@Bitstream@Netlib@@QAEXABUClientNatType@2@@Z
    __declspec(noinline) void Write(const ClientNatType& type) { WriteBits(*(const unsigned long*)&type.m_value, 2); }
    // INLINE: 0062fa70 ?Read@Bitstream@Netlib@@QAEXAAUClientNatType@2@@Z
    __declspec(noinline) void Read(ClientNatType& type) { ReadBits(*(unsigned long*)&type.m_value, 2); }

    // INLINE: 0062f950 ?Write@Bitstream@Netlib@@QAEXABVUserIndex@2@@Z
    __declspec(noinline) void Write(const UserIndex& index) { WriteBits(index.m_value, 5); }
    // INLINE: 0062f970 ?Read@Bitstream@Netlib@@QAEXAAVUserIndex@2@@Z
    __declspec(noinline) void Read(UserIndex& index) { ReadBits(index.m_value, 5); }
    // INLINE: 0062f990 ?Write@Bitstream@Netlib@@QAEXABVUserIdentifier@2@@Z
    __declspec(noinline) void Write(const UserIdentifier& user) { Write(user.m_value); }
    // INLINE: 0062f9a0 ?Read@Bitstream@Netlib@@QAEXAAVUserIdentifier@2@@Z
    __declspec(noinline) void Read(UserIdentifier& user) { Read(user.m_value); }
    // INLINE: 0062f9e0 ?Write@Bitstream@Netlib@@QAEXABVNonce@2@@Z
    __declspec(noinline) void Write(const Nonce& nonce) { Write(nonce.m_value); }
    // INLINE: 0062f9f0 ?Read@Bitstream@Netlib@@QAEXAAVNonce@2@@Z
    __declspec(noinline) void Read(Nonce& nonce) { Read(nonce.m_value); }

    // How the machines of a session are named, in DyconetIdentifier.h.
    void Write(const DyconetConnectionIdentifier& identifier);
    void Read(DyconetConnectionIdentifier& identifier);
    void Write(const DyconetConnectionIndex& index);
    void Read(DyconetConnectionIndex& index);

    // Writes a row of bytes, one after the other.
    // INLINE: 0062fac0 ?WriteBytes@Bitstream@Netlib@@QAEXPBEI@Z
    void WriteBytes(const unsigned char* data, unsigned size)
    {
        while (size)
        {
            --size;
            Write(*data);
            ++data;
        }
    }
    // Reads a row of bytes, one after the other.
    // INLINE: 0062faf0 ?ReadBytes@Bitstream@Netlib@@QAEXPAEI@Z
    void ReadBytes(unsigned char* data, unsigned size)
    {
        while (size)
        {
            --size;
            Read(*data);
            ++data;
        }
    }
    // INLINE: 00639be0 ??$WriteArray@$07@Bitstream@Netlib@@QAEXAAY07$$CBE@Z
    // INLINE: 00639cc0 ??$WriteArray@$0BA@@Bitstream@Netlib@@QAEXAAY0BA@$$CBE@Z
    // INSTANTIATE: template void Netlib::Bitstream::WriteArray<8>(const unsigned char (&)[8]); template void Netlib::Bitstream::WriteArray<16>(const unsigned char (&)[16]);
    template <int kNumBytes>
    void WriteArray(const unsigned char (&data)[kNumBytes]) { WriteBytes(data, kNumBytes); }
    // INLINE: 00639c10 ??$ReadArray@$07@Bitstream@Netlib@@QAEXAAY07E@Z
    // INLINE: 00639cf0 ??$ReadArray@$0BA@@Bitstream@Netlib@@QAEXAAY0BA@E@Z
    // INSTANTIATE: template void Netlib::Bitstream::ReadArray<8>(unsigned char (&)[8]); template void Netlib::Bitstream::ReadArray<16>(unsigned char (&)[16]);
    template <int kNumBytes>
    void ReadArray(unsigned char (&data)[kNumBytes]) { ReadBytes(data, kNumBytes); }

    void Write(const float& value);                                    // 0x0065d920
    void Read(float& value);                                           // 0x0065d930
    void Write(const String& text);                                    // 0x0065ecb0
    void Read(String& text);                                           // 0x0065ecf0
    void Write(const NetTime& time);                                   // 0x0066a2e0
    void Read(NetTime& time);                                          // 0x0066a2f0
    void Write(const BootReason& reason);
    void Read(BootReason& reason);
    void Write(const JoinResult& result);
    void Read(JoinResult& result);
    void Write(const TransferResult& result);
    void Read(TransferResult& result);
    void Write(const ClientTransactionKind& kind);                     // 0x00659310
    void Read(ClientTransactionKind& kind);                            // 0x00659320
    void Write(const ConnectionTransactionKind& kind);                 // 0x006592f0
    void Read(ConnectionTransactionKind& kind);                        // 0x00659300
    void Write(const UserTransactionKind& kind);                       // 0x0065e210
    void Read(UserTransactionKind& kind);                              // 0x0065e220
    void Write(const UserName& name);                                  // 0x0065e320
    void Read(UserName& name);                                         // 0x0065e350
    void WriteArray(const wchar_t* text, int size);                    // 0x0065e240
    void ReadArray(wchar_t* text, int size);                           // 0x0065e270
    // Other arrays, one value after the other; in AdvertisedGame.h.
    template <class T, int kSize> void WriteValues(const T (&values)[kSize]);
    template <class T, int kSize> void ReadValues(T (&values)[kSize]);
    void Write(const PCNetwork::AdvertisedGame& game);                 // 0x0067b500
    void Read(PCNetwork::AdvertisedGame& game);                        // 0x0067b470
    void Write(const BandwidthTestState& state);                       // 0x0065edd0
    void Read(BandwidthTestState& state);                              // 0x0065ede0

    // The keys of a session, in KeyPairs.h. The mark that a part is unset is not written.
    template <int kNumBytes> void Write(const KeyPart<kNumBytes>& part);
    template <int kNumBytes> void Read(KeyPart<kNumBytes>& part);
    void Write(const KeyPair& pair);                                   // 0x00639da0
    void Read(KeyPair& pair);                                          // 0x00639dd0

    // The addresses, in NetworkAddress.h and NetworkAddress.cpp. The mark that one is unset is not written.
    void Write(const TrunkIndex& trunk);
    void Read(TrunkIndex& trunk);
    void Write(const LiveAddress& address);
    void Read(LiveAddress& address);
    void Write(const NetworkAddress& address);
    void Read(NetworkAddress& address);
    void Write(const NetworkTrunkPortAddress& address);
    void Read(NetworkTrunkPortAddress& address);
    void Write(const PortAddress& address);
    void Read(PortAddress& address);
    void Write(const TrunkPortAddress& address);
    void Read(TrunkPortAddress& address);

    // In NetworkStream.cpp.
    void Write(const Vec3& vector);                                    // 0x0067a340
    void Read(Vec3& vector);                                           // 0x0067a370
    void Write(const Angles& angles);                                  // 0x0067a3a0
    void Read(Angles& angles);                                         // 0x0067a3d0
    void Write(const Quaternion& rotation);                            // 0x0067a1a0
    void Read(Quaternion& rotation);                                   // 0x0067a1e0
    void Write(const Matrix4x3& matrix);                               // 0x0067a220
    void Read(Matrix4x3& matrix);                                      // 0x0067a2b0
    void Write(const SharedWString& text);                             // 0x0067bf50
    void Read(SharedWString& text);                                    // 0x0067bf10
    void Write(const ResourceId& id);                                  // 0x0067a0a0
    void Read(ResourceId& id);                                         // 0x0067a0b0
    void Write(const SharedString& text);                              // 0x0067c010
    void Read(SharedString& text);                                     // 0x0067c070
    void Write(const Adept::PlayerIdentifier& player);                 // 0x0067a060
    void Read(Adept::PlayerIdentifier& player);                        // 0x0067a080
    void Write(const PCNetwork::TeamIdentifier& team);
    void Read(PCNetwork::TeamIdentifier& team);
    void Write(const PCNetwork::MapPreferences& preferences);          // 0x0073fe50  these four are in GamePreferences.cpp
    void Read(PCNetwork::MapPreferences& preferences);                 // 0x0073fe80
    void Write(const PCNetwork::SizePreferences& preferences);         // 0x0073feb0
    void Read(PCNetwork::SizePreferences& preferences);                // 0x0073fee0
    void Write(const PCNetwork::RaceIdentifier& race);
    void Read(PCNetwork::RaceIdentifier& race);
    void Write(const PCNetwork::PartyMode& mode);
    void Read(PCNetwork::PartyMode& mode);
    void Write(const PCNetwork::PartyPhase& phase);
    void Read(PCNetwork::PartyPhase& phase);
    void Write(const PCNetwork::ServerState& state);
    void Read(PCNetwork::ServerState& state);
    void Write(const PCNetwork::NumBots& numBots);                     // 0x00bcb1e0
    void Read(PCNetwork::NumBots& numBots);                            // 0x00bcb1f0
    void Write(const PCNetwork::BotSkill& skill);                      // 0x00bcb200
    void Read(PCNetwork::BotSkill& skill);                             // 0x00bcb210
    void Write(const PCNetwork::ApplicationState& state);
    void Read(PCNetwork::ApplicationState& state);
    void Write(const PCNetwork::RoundPhase& phase);
    void Read(PCNetwork::RoundPhase& phase);
    void Write(const PCNetwork::GameClientTransactionKind& kind);
    void Read(PCNetwork::GameClientTransactionKind& kind);
    void Write(const PCNetwork::PartyClientTransactionKind& kind);
    void Read(PCNetwork::PartyClientTransactionKind& kind);
    void Write(const PCNetwork::GameJoinResult& value);
    void Read(PCNetwork::GameJoinResult& value);
    void Write(const PCNetwork::VoteChoice& value);
    void Read(PCNetwork::VoteChoice& value);
    void Write(const PCNetwork::PartyJoinResult& value);
    void Read(PCNetwork::PartyJoinResult& value);
    void Write(const PCNetwork::PartyDestinationKind& value);
    void Read(PCNetwork::PartyDestinationKind& value);
    void Write(const PCNetwork::PartyDestinationResult& value);
    void Read(PCNetwork::PartyDestinationResult& value);
    void Write(const PCNetwork::PartyMemberResult& value);
    void Read(PCNetwork::PartyMemberResult& value);
    void Write(const sr::GameStatus& status);                          // 0x00952880
    void Read(sr::GameStatus& status);                                 // 0x00951c90

    // The mark that a block is unset is not written.
    // INLINE: 0062fbf0 ??$WriteBlock@$07@Bitstream@Netlib@@QAEXABV?$ByteBlock@$07@1@@Z
    template <int kNumBytes>
    __declspec(noinline) void WriteBlock(const ByteBlock<kNumBytes>& block) { WriteBytes(block.m_data, kNumBytes); }
    // INLINE: 0062fc20 ??$ReadBlock@$07@Bitstream@Netlib@@QAEXAAV?$ByteBlock@$07@1@@Z
    template <int kNumBytes>
    void ReadBlock(ByteBlock<kNumBytes>& block)
    {
        ReadBytes(block.m_data, kNumBytes);
        block.m_isUnset = false;
    }
    // INSTANTIATE: template void Netlib::Bitstream::WriteBlock<8>(const Netlib::ByteBlock<8>&);
    // INSTANTIATE: template void Netlib::Bitstream::ReadBlock<8>(Netlib::ByteBlock<8>&);

    // Reads or writes, depending on what the message is there for.
    // INLINE: 00631720 ??$Transfer@_N@Bitstream@Netlib@@QAEXAA_N@Z
    // INLINE: 00631730 ??$Transfer@_K@Bitstream@Netlib@@QAEXAA_K@Z
    // INLINE: 00631740 ??$Transfer@G@Bitstream@Netlib@@QAEXAAG@Z
    // INLINE: 00631750 ??$Transfer@E@Bitstream@Netlib@@QAEXAAE@Z
    // INSTANTIATE: template void Netlib::Bitstream::Transfer<bool>(bool&);
    // INSTANTIATE: template void Netlib::Bitstream::Transfer<unsigned __int64>(unsigned __int64&);
    // INSTANTIATE: template void Netlib::Bitstream::Transfer<unsigned short>(unsigned short&);
    // INSTANTIATE: template void Netlib::Bitstream::Transfer<unsigned char>(unsigned char&);
    template <class T>
    void Transfer(T& value)
    {
        if (m_mode == kReading)
            Read(value);
        else
            Write(value);
    }
    // The text only says what the value is.
    template <class T>
    void Transfer(const wchar_t* name, T& value)
    {
        if (m_mode == kReading)
            Read(value);
        else
            Write(value);
    }
    // INLINE: 00630da0 ??$TransferBits@PAX@Bitstream@Netlib@@QAEXPAXH@Z
    // INLINE: 00630db0 ??$TransferBits@AAG@Bitstream@Netlib@@QAEXAAGH@Z
    // INLINE: 00630dc0 ??$TransferBits@AAK@Bitstream@Netlib@@QAEXAAKH@Z
    // INLINE: 00630dd0 ??$TransferBits@AAJ@Bitstream@Netlib@@QAEXAAJH@Z
    // INLINE: 00630de0 ??$TransferBits@AA_K@Bitstream@Netlib@@QAEXAA_KH@Z
    // INLINE: 00630df0 ??$TransferBits@AAE@Bitstream@Netlib@@QAEXAAEH@Z
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<void*>(void*, int);
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<unsigned short&>(unsigned short&, int);
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<unsigned long&>(unsigned long&, int);
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<long&>(long&, int);
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<unsigned __int64&>(unsigned __int64&, int);
    // INSTANTIATE: template void Netlib::Bitstream::TransferBits<unsigned char&>(unsigned char&, int);
    template <class T>
    void TransferBits(T value, int numBits)
    {
        if (m_mode == kReading)
            ReadBits(value, numBits);
        else
            WriteBits(value, numBits);
    }

    template <class T>
    void TransferBits(const wchar_t* name, T value, int numBits)
    {
        if (m_mode == kReading)
            ReadBits(value, numBits);
        else
            WriteBits(value, numBits);
    }

    // The same for a value that is often unset: then only one bit is written.
    template <class T>
    void ReadOptional(T& value)
    {
        bool isUnset;
        Read(isUnset);
        if (!isUnset)
            Read(value);
    }
    template <class T>
    void WriteOptional(const T& value)
    {
        bool isUnset = value.IsUnset();
        Write(isUnset);
        if (!isUnset)
            Write(value);
    }
    template <class T>
    void TransferOptional(T& value)
    {
        if (m_mode == kReading)
            ReadOptional(value);
        else
            WriteOptional(value);
    }

    // INLINE: 00630e00 ?GetSize@Bitstream@Netlib@@QBEIXZ
    unsigned GetSize() const { return m_size; }
    bool IsReading() const { return m_mode == kReading; }
    const unsigned char* GetData() const { return m_data; }
    unsigned GetNumBytes() const { return (m_size + 7) >> 3; }
    // INLINE: 00630e10 ?GetPosition@Bitstream@Netlib@@QBEIXZ
    unsigned GetPosition() const { return m_position; }
    unsigned GetRoom() const { return m_size - m_position; }
    // INLINE: 00667100 ?SetLogsUsage@Bitstream@Netlib@@QAEX_N@Z
    void SetLogsUsage(bool logs) { m_logsUsage = logs; }
    // INLINE: 00667110 ?SetCountsUsage@Bitstream@Netlib@@QAEX_N@Z
    void SetCountsUsage(bool counts) { m_countsUsage = counts; }
    // INLINE: 00643900 ?IsBroken@Bitstream@Netlib@@QBE_NXZ
    bool IsBroken() const { return m_isBroken; }

    Mode           m_mode;                                             // +0x04
    unsigned char* m_data;                                             // +0x08
    unsigned       m_numBytes;                                         // +0x0c
    unsigned       m_capacity;                                         // +0x10  in bytes, a little more than the one before
    unsigned       m_position;                                         // +0x14  both count bits
    unsigned       m_size;                                             // +0x18
    unsigned       m_numPaddingBits;                                   // +0x1c  zeros at the end of a packet
    unsigned       m_numReservedBits;                                  // +0x20  were taken away from m_size
    unsigned       m_numMarks;                                         // +0x24
    unsigned*      m_markPositions;                                    // +0x28  where each part of the message begins
    unsigned*      m_markKinds;                                        // +0x2c  and what it is
    bool           m_ownsMemory;                                       // +0x30
    bool           m_isBroken;                                         // +0x31  a guess: a message that was read from such a packet is thrown away
    bool           m_firstBit;                                         // +0x32  stands in front of the message; what it says is not known
    bool           m_hasMarks;                                         // +0x33
    bool           m_logsUsage;                                        // +0x34
    bool           m_countsUsage;                                      // +0x35

private:
    enum { kMemoryBitUsage = 0xb, kNumMoreBytes = 16, kMaxNumMarks = 1024, kNumUsages = 30, kUsageOther = 8 };

    void WriteBitsAt(unsigned char value, unsigned numBits, unsigned& byte, unsigned& bit); // 0x0065ce40
};
}
