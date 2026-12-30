// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teams_drawOut.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084c0a0-0x0084c2c8 in the exe.
#include "teams_drawOut.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* teams_drawOut::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f557a0

// FUNCTION: 0084c0a0 ?UnregisterClass@teams_drawOut@sr@@SAXXZ
void teams_drawOut::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084c0c0 ??0teams_drawOut@sr@@QAE@PAVClassData@@@Z
teams_drawOut::teams_drawOut(ClassData* classData) : teams_State(classData) {}

// FUNCTION: 0084c0e0 ??1teams_drawOut@sr@@UAE@XZ
// FUNCTION: 0084c160 ??_Gteams_drawOut@sr@@UAEPAXI@Z
teams_drawOut::~teams_drawOut() {}

// Leaves the wishes of the members as they are.
// FUNCTION: 0084c0f0 ?ApplyWeight@teams_drawOut@sr@@UAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float teams_drawOut::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    return desire;
}

// FUNCTION: 0084c100 ?Tell@teams_drawOut@sr@@UAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void teams_drawOut::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles) {}

// FUNCTION: 0084c120 ?Create@teams_drawOut@sr@@SAPAXW4HandlePool@@@Z
void* teams_drawOut::Create(HandlePool pool) { return new (pool) teams_drawOut(s_class); }

// FUNCTION: 0084c190 ?Load@teams_drawOut@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teams_drawOut::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teams_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084c1c0 ?Save@teams_drawOut@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teams_drawOut::Save(IO::Stream* stream, ErrorList* errors) { teams_State::Save(stream, errors); }

// FUNCTION: 0084c1d0 ?RegisterClass@teams_drawOut@sr@@SAXXZ
void teams_drawOut::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teams_drawOut", teams_State::s_class, kClassGroupShadowrun, 601, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 0084c110 ??$IsA@Vteams_drawOut@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teams_drawOut>() const;
