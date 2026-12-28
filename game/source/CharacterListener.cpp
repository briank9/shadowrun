// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CharacterListener.cpp - the name is ours, the exe does not give the original one away.
// Hands on to the glue of a character what Havok reports about it. The functions are at 0x0062e8e0-0x0062eac0 in the exe.
#include "CharacterListener.h"
#include "CharacterPhantomGlue.h"
#include "Collidable.h"

namespace Havok
{
// FUNCTION: 0062e930 ?ProcessConstraints@CharacterListener@Havok@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
void CharacterListener::ProcessConstraints(const hkArray<hkRootCdPoint>& contacts, hkSimplexSolverInput& input)
{
    m_glue.LookUp()->ProcessConstraints(contacts, input);
}

// FUNCTION: 0062e980 ?OnContactPointAdded@CharacterListener@Havok@@UAEXABUhkRootCdPoint@@@Z
void CharacterListener::OnContactPointAdded(const hkRootCdPoint& point)
{
    m_glue.LookUp()->OnContactPointAdded(point);
}

// FUNCTION: 0062e9d0 ?OnContactPointRemoved@CharacterListener@Havok@@UAEXABUhkRootCdPoint@@@Z
void CharacterListener::OnContactPointRemoved(const hkRootCdPoint& point)
{
    m_glue.LookUp()->OnContactPointRemoved(point);
}

// FUNCTION: 0062ea20 ?OnCharacterInteraction@CharacterListener@Havok@@UAEXPAVhkCharacterProxy@@0ABVhkContactPoint@@@Z
void CharacterListener::OnCharacterInteraction(hkCharacterProxy* proxy, hkCharacterProxy* otherProxy, const hkContactPoint& contact)
{
    m_glue.LookUp()->OnCharacterInteraction(proxy, otherProxy, contact);
}

// FUNCTION: 0062ea70 ?OnObjectInteraction@CharacterListener@Havok@@UAEXPAVhkCharacterProxy@@ABUhkCharacterObjectInteractionEvent@@AAUhkCharacterObjectInteractionResult@@@Z
void CharacterListener::OnObjectInteraction(hkCharacterProxy* proxy, const hkCharacterObjectInteractionEvent& event,
                                            hkCharacterObjectInteractionResult& result)
{
    m_glue.LookUp()->OnObjectInteraction(proxy, event, result);
}
}
