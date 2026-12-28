// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaWorldModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the world of the game. The functions are at 0x0058a760-0x0058aa42 in the exe.
#include "GaiaWorldModel.h"
#include "ErrorList.h"
#include "GaiaWorld.h"
#include "Stream.h"

namespace gaia
{
Adept::EntityModelClassData* gaiaWorldModel::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f29f50

// FUNCTION: 0058a760 ?UnregisterClass@gaiaWorldModel@gaia@@SAXXZ
void gaiaWorldModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0058a790 ??1gaiaWorldModel@gaia@@UAE@XZ
// FUNCTION: 0058a820 ??_GgaiaWorldModel@gaia@@UAEPAXI@Z
gaiaWorldModel::~gaiaWorldModel() {}

// FUNCTION: 0058a7a0 ??0gaiaWorldModel@gaia@@QAE@PAVClassData@@@Z
gaiaWorldModel::gaiaWorldModel(ClassData* classData) : Havok::WorldModel(classData)
{
    m_userConstants = g_noResource;
    m_triggerList = g_noResource;
    m_worldAI = g_noResource;
}

// FUNCTION: 0058a850 ?Create@gaiaWorldModel@gaia@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* gaiaWorldModel::Create(HandlePool pool) { return new (pool) gaiaWorldModel(s_class); }

// FUNCTION: 0058a880 ?RegisterClass@gaiaWorldModel@gaia@@SAXXZ
void gaiaWorldModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"gaia::gaiaWorld::Model", Havok::WorldModel::s_class, kClassGroupGaia, 48, 9, s_versions,
                                              Create, gaiaWorld::s_class);
}

// FUNCTION: 0058a980 ?Load@gaiaWorldModel@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void gaiaWorldModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Havok::WorldModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_userConstants);
        IO::ReadValue(stream, m_triggerList);
        IO::ReadValue(stream, m_worldAI);
    }
}

// FUNCTION: 0058a9f0 ?Save@gaiaWorldModel@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaWorldModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Havok::WorldModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_userConstants);
        IO::WriteValue(stream, m_triggerList);
        IO::WriteValue(stream, m_worldAI);
    }
}
}
