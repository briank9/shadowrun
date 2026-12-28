// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWorldModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a world of Shadowrun. The functions are at 0x007f58e0-0x007f5b51 in the exe.
// Not here: the empty 0x007f5900.
#include "SrWorldModel.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrWorld.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* srWorldModel::s_class;

static const unsigned short s_versions[] = { 0, 8 };                   // 0x00f4dcb4

// FUNCTION: 007f58e0 ?UnregisterClass@srWorldModel@sr@@SAXXZ
void srWorldModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f5910 ??1srWorldModel@sr@@UAE@XZ
// FUNCTION: 007f5920 ??_GsrWorldModel@sr@@UAEPAXI@Z
srWorldModel::~srWorldModel() {}

// FUNCTION: 007f5950 ??0srWorldModel@sr@@QAE@PAVClassData@@@Z
srWorldModel::srWorldModel(ClassData* classData) : gaia::gaiaWorldModel(classData) {}

// FUNCTION: 007f5980 ?Create@srWorldModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* srWorldModel::Create(HandlePool pool) { return new (pool) srWorldModel(s_class); }

// FUNCTION: 007f59d0 ?RegisterClass@srWorldModel@sr@@SAXXZ
void srWorldModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::srWorld::Model", gaia::gaiaWorldModel::s_class, kClassGroupShadowrun, 8, 10, s_versions,
                                              Create, srWorld::s_class);
}

// FUNCTION: 007f5ad0 ?Load@srWorldModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srWorldModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::gaiaWorldModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_unknown90);
}

// FUNCTION: 007f5b20 ?Save@srWorldModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srWorldModel::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::gaiaWorldModel::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_unknown90);
}
}
