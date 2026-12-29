// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00636150 (needs the comparison of player requests, in GameSession.cpp)
// SrPlayerAI.cpp - the name is ours, the exe does not give the original one away.
// The AI object that stands for a human player in the AI world, so bots and scripts can track the player.
// The functions are at 0x0089e760-0x0089ed9f in the exe.
#include "GameMemory.h"
#include "SrPlayerAI.h"
#include "AdeptEntityManager.h"
#include "NamedObjects.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"

namespace sr
{
Adept::ReceiverClassData* srPlayerAI::s_class;

static const unsigned short s_versions[] = { 0, 0, 0, 0 };             // 0x00f5a638

// FUNCTION: 0089e770 ?UnregisterClass@srPlayerAI@sr@@SAXXZ
void srPlayerAI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089e7a0 ??0srPlayerAI@sr@@QAE@PAVClassData@@@Z
srPlayerAI::srPlayerAI(ClassData* classData) : srAI(classData)
{
    m_unknown4A8 = false;
}

// Always returns false for a human player's AI.
// FUNCTION: 0089e7c0 ?Vf3D@srPlayerAI@sr@@UAE_NXZ
bool srPlayerAI::Vf3D()
{
    return false;
}

// Always returns true for a human player's AI.
// FUNCTION: 0089e7d0 ?Vf37@srPlayerAI@sr@@UAE_NXZ
bool srPlayerAI::Vf37()
{
    return true;
}

// FUNCTION: 0089e7e0 ??1srPlayerAI@sr@@UAE@XZ
srPlayerAI::~srPlayerAI() {}

// Updates the emotion object and then runs the base step finish.
// FUNCTION: 0089e7f0 ?FinishStep@srPlayerAI@sr@@UAEXXZ
void srPlayerAI::FinishStep()
{
    m_emotion->Vf02();
    srAI::FinishStep();
}

// Checks whether the base class reports nothing to fight and the character still has at least 5 health above its minimum.
// FUNCTION: 0089e810 ?Vf3C@srPlayerAI@sr@@UAE_NXZ
bool srPlayerAI::Vf3C()
{
    if (!srAI::Vf3C())
        return false;
    if (5.0 > (double)m_entity->m_health - (double)m_entity->m_minHealth)
        return false;
    return true;
}

// FUNCTION: 0089e890 ?Create@srPlayerAI@sr@@SAPAXW4HandlePool@@@Z
void* srPlayerAI::Create(HandlePool pool)
{
    return new (pool) srPlayerAI(s_class);
}

// FUNCTION: 0089e8d0 ??_GsrPlayerAI@sr@@UAEPAXI@Z

// FUNCTION: 0089e900 ?Load@srPlayerAI@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srPlayerAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srAI::Load(stream, ClassKey(key, s_class), errors);
}

// Returns whether the player sees the given character, or true when no player is linked.
// FUNCTION: 0089e940 ?HasNoticed@srPlayerAI@sr@@UAE_NPBVNode@@@Z
bool srPlayerAI::HasNoticed(const Node* character)
{
    srPlayer* player = m_player.LookUp();
    if (!player)
        return true;
    return player->IsCharacterSeen(character);
}

// Returns whether the player sees the artifact, or true when no player is linked.
// FUNCTION: 0089e9a0 ?SeesArtifact@srPlayerAI@sr@@UAE_NXZ
bool srPlayerAI::SeesArtifact()
{
    srPlayer* player = m_player.LookUp();
    if (!player)
        return true;
    return player->SeesArtifact();
}

// FUNCTION: 0089ea00 ?RegisterClass@srPlayerAI@sr@@SAXXZ
void srPlayerAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srPlayerAI", srAI::s_class, kClassGroupShadowrun, 149, 3, s_versions, 0, 0, 0);
}

// Creates a player AI if none was given, binds it to the player identifier and player object, and registers it under "playerai<id>".
// FUNCTION: 0089eb00 ?CreateNamed@srPlayerAI@sr@@SAPAV12@PBVPlayerIdentifier@Adept@@PAV12@@Z
srPlayerAI* srPlayerAI::CreateNamed(const Adept::PlayerIdentifier* id, srPlayerAI* ai)
{
    if (!ai)
        ai = new ((HandlePool)4) srPlayerAI(s_class);
    ai->m_playerId.SetNumber(id);
    ai->m_player = (srPlayer*)g_entityManager->FindPlayer(id);
    // ORIGINAL BUG: Format expects a 64-bit value for %I64x, but only the low 32 bits of the player id are passed.
    Format(ai->m_ownName, L"playerai%I64x", (unsigned)ai->m_playerId.m_value);
    g_namedObjects->Rename((Adept::Receiver*)ai, ai->m_ownName);
    return ai;
}

// AttachToPlayer (0x0089ebc0) is omitted: compiles to 458/478 bytes (52.3%) without tricks; see notes.md.
}
