// Hands on to the glue of a character what Havok reports about it.
#pragma once

#include "GameMemory.h"
#include "ObjectHandle.h"
#include "Havok/hkCharacterProxy.h"

namespace Havok
{
class CharacterPhantomGlue;

class CharacterListener : public hkCharacterProxyListener
{
public:
    // INLINE: 0062a130 ??0CharacterListener@Havok@@QAE@PBVCharacterPhantomGlue@1@@Z
    CharacterListener(const CharacterPhantomGlue* glue) { m_glue = glue; }
    // INLINE: 0062a160 ??1CharacterListener@Havok@@UAE@XZ
    // INLINE: 0062a170 ??_GCharacterListener@Havok@@UAEPAXI@Z

    // All five look up a handle in a table (see ObjectHandle.h), so no file has them yet.
    virtual void ProcessConstraints(const hkArray<hkRootCdPoint>& contacts, hkSimplexSolverInput& input);   // 0x0062e930
    virtual void OnContactPointAdded(const hkRootCdPoint& point);      // 0x0062e980
    virtual void OnContactPointRemoved(const hkRootCdPoint& point);    // 0x0062e9d0
    virtual void OnCharacterInteraction(hkCharacterProxy* proxy, hkCharacterProxy* otherProxy, const hkContactPoint& contact);   // 0x0062ea20
    virtual void OnObjectInteraction(hkCharacterProxy* proxy, const hkCharacterObjectInteractionEvent& event,
                                     hkCharacterObjectInteractionResult& result);   // 0x0062ea70

private:
    ObjectHandle<CharacterPhantomGlue> m_glue;                         // +0x04  Get is at 0x0062e8e0
};
}

// INLINE: 00629d20 ??0?$ObjectHandle@VCharacterPhantomGlue@Havok@@@@QAE@XZ
// INLINE: 00629d30 ??4?$ObjectHandle@VCharacterPhantomGlue@Havok@@@@QAEAAV0@PBVCharacterPhantomGlue@Havok@@@Z
// INSTANTIATE: template class ObjectHandle<Havok::CharacterPhantomGlue>;
