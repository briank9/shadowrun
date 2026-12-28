// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// KeyPairs.cpp - the keys with which machines of one session talk to each other.
// The class names are those of the exe, the name of the file is ours.
// Not here: Remove (0x0063a8c0); our compiler gives two variables each other's place on the stack.
// CHECKED ELSEWHERE: 00633a20
// The functions are at 0x006397d0-0x0063ad65 in the exe; the inline ones are in KeyPairs.h, NetMap.h, Bitstream.h and NetworkAddress.h.
#include "KeyPairs.h"
#include "LiveApiKeys.h"
#include "NetLog.h"
#include "NetMapCode.h"
#include "NetServices.h"

namespace Netlib
{
// Fills a key part of 8 bytes with a random number and marks it as set.
// FUNCTION: 00639840 ?MakeRandom@?$KeyPart@$07@Netlib@@QAEXXZ
// FUNCTION: 00639860 ?MakeRandom@?$KeyPart@$0BA@@Netlib@@QAEXXZ
template <int kNumBytes> void KeyPart<kNumBytes>::MakeRandom()
{
    m_isUnset = false;
    Random::Get()->GetBytes(kNumBytes, m_data);
    m_isRandom = true;
}
template void KeyPart<8>::MakeRandom();
template void KeyPart<16>::MakeRandom();

// Builds the text form of the key of a session, as used in the log.
// FUNCTION: 00639880 ?BuildText@KeyPair@Netlib@@UAEXXZ
void KeyPair::BuildText()
{
    if (IsUnset())
    {
        SetText(this, "KP#null");
        return;
    }
    LiveSessionKey key = *(const LiveSessionKey*)m_key.m_data;
    const unsigned* words = (const unsigned*)key.m_data;
    unsigned low = *(const unsigned*)m_id.m_data;
    unsigned high = *(const unsigned*)(m_id.m_data + 4);
    #define NETLIB_BYTES(word) (unsigned char)(word), (unsigned char)((word) >> 8), (unsigned char)((word) >> 16), (unsigned char)((word) >> 24)
    SetText(this, "KP#%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x:%02x%02x%02x%02x%02x%02x%02x%02x",
        NETLIB_BYTES(words[0]), NETLIB_BYTES(words[1]), NETLIB_BYTES(words[2]), NETLIB_BYTES(words[3]),
        NETLIB_BYTES(low), NETLIB_BYTES(high));
    #undef NETLIB_BYTES
}

// Empties the map with all its keys.
// FUNCTION: 00639f60 ?Clear@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAEXXZ
template void Map<KeyPart<8>, KeyPairEntry>::Clear();
// Finds a session key in the list of registered keys.
// FUNCTION: 0063a1a0 ?Find@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AVIterator@12@ABU?$KeyPart@$07@2@@Z
template Map<KeyPart<8>, KeyPairEntry>::Iterator Map<KeyPart<8>, KeyPairEntry>::Find(const KeyPart<8>&);
// Adds a copy of a pair of a session and its key to the list.
// FUNCTION: 0063a1f0 ?Insert@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AVIterator@12@ABU?$KeyPart@$07@2@ABUKeyPairEntry@2@@Z
template Map<KeyPart<8>, KeyPairEntry>::Iterator Map<KeyPart<8>, KeyPairEntry>::Insert(const KeyPart<8>&, const KeyPairEntry&);
// Finds a session key in the list of registered keys and enters it when it is missing.
// FUNCTION: 0063a3a0 ??A?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAEAAUKeyPairEntry@1@ABU?$KeyPart@$07@1@@Z
template KeyPairEntry& Map<KeyPart<8>, KeyPairEntry>::operator[](const KeyPart<8>&);

// Sets the byte at offset 0 of the object to 1.
// FUNCTION: 006399c0 ?Startup@KeyPairs@Netlib@@QAEXXZ
void KeyPairs::Startup()
{
    m_isStarted = true;
}

// Sets the byte at offset 0 of the object to zero.
// FUNCTION: 006399d0 ?Shutdown@KeyPairs@Netlib@@QAEXXZ
void KeyPairs::Shutdown()
{
    m_isStarted = false;
}

// FUNCTION: 006399e0 ?OnPortsOpen@KeyPairs@Netlib@@QAEXXZ
void KeyPairs::OnPortsOpen() {}

// FUNCTION: 006399f0 ?OnPortsClosed@KeyPairs@Netlib@@QAEXXZ
void KeyPairs::OnPortsClosed() {}

// Turns the LIVE address of another machine into an IP address, with the key of the session.
// FUNCTION: 00639e00 ?TranslateAddress@KeyPairs@Netlib@@AAE_NABVNetworkAddress@2@ABU?$KeyPart@$07@2@AAV?$bintOf@K_K$0CA@@2@@Z
bool KeyPairs::TranslateAddress(const NetworkAddress& address, const KeyPart<8>& session, IpAddressNumber& ip)
{
    m_lock.Enter();
    bool isKnown;
    if (!session.IsRandom() && !address.IsLocal())
    {
        LiveAddress liveAddress = address.m_address;
        LiveSessionId id = *(const LiveSessionId*)session.GetData();
        unsigned long number;
        isKnown = XNetXnAddrToInAddr(&liveAddress, &id, &number) == 0;
        if (isKnown)
            ip = XSocketNTOHL(number);
    }
    else
    {
        LiveAddress liveAddress = address.m_address;
        ip = *(const unsigned long*)liveAddress.m_localIp;
        isKnown = true;
    }
    m_lock.Leave();
    return isKnown;
}

// Turns the LIVE address of another machine into an address with its trunk number.
// FUNCTION: 0063a0a0 ?TranslateWithoutPort@KeyPairs@Netlib@@QAE_NABVNetworkTrunkPortAddress@2@ABU?$KeyPart@$07@2@AAVTrunkPortAddress@2@@Z
bool KeyPairs::TranslateWithoutPort(const NetworkTrunkPortAddress& address, const KeyPart<8>& session, TrunkPortAddress& result)
{
    IpAddressNumber ip;
    bool isKnown = TranslateAddress(address.GetAddress(), session, ip);
    if (isKnown)
    {
        result.SetAddress(ip);
        result.SetTrunk(address.GetTrunk());
    }
    return isKnown;
}

// Turns the LIVE address of another machine into an address with trunk number and port.
// FUNCTION: 0063a100 ?Translate@KeyPairs@Netlib@@QAE_NABVNetworkTrunkPortAddress@2@ABU?$KeyPart@$07@2@AAVTrunkPortAddress@2@@Z
bool KeyPairs::Translate(const NetworkTrunkPortAddress& address, const KeyPart<8>& session, TrunkPortAddress& result)
{
    IpAddressNumber ip;
    bool isKnown = TranslateAddress(address.GetAddress(), session, ip);
    if (isKnown)
        result.Set(address.GetTrunk(), ip, address.GetPort());
    return isKnown;
}

// Deletes the lock and empties the list of session keys.
// FUNCTION: 0063a270 ??1KeyPairs@Netlib@@QAE@XZ
KeyPairs::~KeyPairs() {}

// FUNCTION: 0063a2d0 ?IsKnown@KeyPairs@Netlib@@QAE_NABVKeyPair@2@@Z
bool KeyPairs::IsKnown(const KeyPair& pair)
{
    m_lock.Enter();
    Map<KeyPart<8>, KeyPairEntry>::Iterator place = m_pairs.Find(pair.m_id);
    m_lock.Leave();
    if (place == m_pairs.End())
        return false;
    return true;
}

// FUNCTION: 0063a310 ?IsKnown@KeyPairs@Netlib@@QAE_NABU?$KeyPart@$07@2@@Z
bool KeyPairs::IsKnown(const KeyPart<8>& id)
{
    m_lock.Enter();
    Map<KeyPart<8>, KeyPairEntry>::Iterator place = m_pairs.Find(id);
    m_lock.Leave();
    if (place == m_pairs.End())
        return false;
    return true;
}

// Creates the empty list of registered session keys.
// FUNCTION: 0063a420 ??0KeyPairs@Netlib@@QAE@XZ
KeyPairs::KeyPairs()
{
    m_isStarted = false;
}

// Registers the key of a session with LIVE, so that packets can be exchanged, and counts its users.
// FUNCTION: 0063a4c0 ?Add@KeyPairs@Netlib@@AAE_NAAVKeyPair@2@_N@Z
bool KeyPairs::Add(KeyPair& pair, bool registers)
{
    m_lock.Enter();
    Map<KeyPart<8>, KeyPairEntry>::Iterator place = m_pairs.Find(pair.m_id);
    if (place == m_pairs.End())
    {
        bool isAdded = true;
        if (registers)
        {
            int result = XNetRegisterKey((const LiveSessionId*)pair.m_id.m_data, (const LiveSessionKey*)pair.m_key.m_data);
            isAdded = result == 0;
            if (isAdded)
                NETLIB_LOG(1, "keys", (source, "XNetRegisterKey %s", pair.GetText()))
            else
                NETLIB_LOG(3, "keys", (source, "XNetRegisterKey %s failed with result:%d", pair.GetText(), result))
        }
        if (isAdded)
        {
            m_pairs[pair.m_id] = KeyPairEntry(registers, 1, pair);
            NETLIB_LOG(1, "keys", (source, "AddRegisteredKeyPair %s", pair.GetText()))
        }
        m_lock.Leave();
        return isAdded;
    }
    bool isRegistered = place.GetValue().m_isRegistered;
    int numUses = place.GetValue().m_numUses + 1;
    m_pairs[pair.m_id] = KeyPairEntry(isRegistered, numUses, pair);
    NETLIB_LOG(1, "keys", (source, "AddRegisteredKeyPair %s, new ref count %u", pair.GetText(), numUses))
    m_lock.Leave();
    return true;
}

// Passes its argument and the value 1 to a function of the object, which returns the result.
// FUNCTION: 0063aca0 ?Register@KeyPairs@Netlib@@QAE_NAAVKeyPair@2@@Z
bool KeyPairs::Register(KeyPair& pair)
{
    return Add(pair, true);
}

// Registers the key of a session with LIVE; the last argument is zero.
// FUNCTION: 0063acb0 ?AddRegistered@KeyPairs@Netlib@@QAEXAAVKeyPair@2@@Z
void KeyPairs::AddRegistered(KeyPair& pair)
{
    Add(pair, false);
}

// Takes the keys out again when a session has ended.
// FUNCTION: 0063acc0 ?Unregister@KeyPairs@Netlib@@QAEXAAVKeyPair@2@@Z
void KeyPairs::Unregister(KeyPair& pair)
{
    Remove(pair);
}

// Creates a new key for a session and registers it.
// FUNCTION: 0063acd0 ?Create@KeyPairs@Netlib@@QAE_NAAVKeyPair@2@@Z
bool KeyPairs::Create(KeyPair& pair)
{
    m_lock.Enter();
    LiveSessionId id;
    LiveSessionKey key;
    bool isOk = XNetCreateKey(&id, &key) == 0;
    if (isOk)
    {
        pair.Set(id, key);
        Add(pair, false);
    }
    m_lock.Leave();
    return isOk;
}

// FUNCTION: 00639da0 ?Write@Bitstream@Netlib@@QAEXABVKeyPair@2@@Z
void Bitstream::Write(const KeyPair& pair)
{
    Write(pair.m_key);
    Write(pair.m_id);
}
// FUNCTION: 00639dd0 ?Read@Bitstream@Netlib@@QAEXAAVKeyPair@2@@Z
void Bitstream::Read(KeyPair& pair)
{
    Read(pair.m_key);
    Read(pair.m_id);
}
}
