// The list of the session keys that this machine knows.
#pragma once

#include "KeyPair.h"
#include "NetLock.h"
#include "NetMap.h"
#include "NetworkAddress.h"

namespace Netlib
{
// A pair that this machine knows.
struct KeyPairEntry
{
    // INLINE: 0063a030 ??0KeyPairEntry@Netlib@@QAE@XZ
    KeyPairEntry() : m_isRegistered(false), m_numUses(0) {}
    // INLINE: 00639b70 ??0KeyPairEntry@Netlib@@QAE@_NHABVKeyPair@1@@Z
    KeyPairEntry(bool isRegistered, int numUses, const KeyPair& pair) : m_isRegistered(isRegistered), m_numUses(numUses), m_pair(pair) {}
    // INLINE: 00639ad0 ??0KeyPairEntry@Netlib@@QAE@ABU01@@Z
    // INLINE: 0063a050 ??4KeyPairEntry@Netlib@@QAEAAU01@ABU01@@Z

    bool    m_isRegistered;                                            // +0x00  by us; the session of a match is registered by LIVE itself
    int     m_numUses;                                                 // +0x04
    KeyPair m_pair;                                                    // +0x08
};

// The functions of the map that callers contain themselves.
// INLINE: 00639a00 ?GetValue@Iterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QBEAAUKeyPairEntry@3@XZ
// INLINE: 00639a10 ??9Iterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QBE_NABV012@@Z
// INLINE: 00639a30 ??8Iterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QBE_NABV012@@Z
// INLINE: 00639a50 ??0Iterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00639a60 ?Begin@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00639a70 ??3Element@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@SAXPAX@Z
// INLINE: 00639a90 ??CIterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QBEPAUElement@12@XZ
// INLINE: 00639aa0 ?MoveNext@Iterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAEXXZ
// INLINE: 00639ab0 ??2Element@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@SAPAXI@Z
// INLINE: 00639f10 ?End@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00639f20 ?Erase@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AVIterator@12@V312@@Z
// INLINE: 00639fb0 ??EIterator@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE?AV012@XZ
// INLINE: 00639fc0 ??0Element@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE@ABU?$KeyPart@$07@2@ABUKeyPairEntry@2@PAU012@2@Z
// INLINE: 0063a160 ??1?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE@XZ
// INLINE: 0063a170 ??0Element@?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE@PAU012@0@Z
// INLINE: 0063a350 ??0?$Map@U?$KeyPart@$07@Netlib@@UKeyPairEntry@2@@Netlib@@QAE@XZ
// INSTANTIATE: template class Netlib::Map<Netlib::KeyPart<8>, Netlib::KeyPairEntry>;

// The keys of the sessions that this machine knows.
class KeyPairs
{
public:
    KeyPairs();
    ~KeyPairs();

    void Startup();
    void Shutdown();
    void OnPortsOpen();
    void OnPortsClosed();

    // Whether LIVE knows how to reach the machine. The result has the port only in the first form.
    bool Translate(const NetworkTrunkPortAddress& address, const KeyPart<8>& session, TrunkPortAddress& result);
    bool TranslateWithoutPort(const NetworkTrunkPortAddress& address, const KeyPart<8>& session, TrunkPortAddress& result);

    bool IsKnown(const KeyPair& pair);
    bool IsKnown(const KeyPart<8>& id);

    // Each call needs one of Unregister.
    bool Register(KeyPair& pair);
    // The same for a pair that LIVE has registered itself.
    void AddRegistered(KeyPair& pair);
    void Unregister(KeyPair& pair);
    void Remove(KeyPair& pair);
    // Lets LIVE make a new pair.
    bool Create(KeyPair& pair);

    static KeyPairs& Get() { return s_instance; }

private:
    bool TranslateAddress(const NetworkAddress& address, const KeyPart<8>& session, IpAddressNumber& ip);
    bool Add(KeyPair& pair, bool registers);

    static KeyPairs s_instance;                                        // 0x0153cc80

    bool                           m_isStarted;                        // +0x000
    Map<KeyPart<8>, KeyPairEntry>  m_pairs;                            // +0x004
    TimedLock                      m_lock;                             // +0x100
};
}
