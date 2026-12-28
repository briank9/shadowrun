// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the characters of Shadowrun: the same as those of any character.
// The functions are at 0x007ea250-0x007ea459 in the exe.
// Not here: the empty 0x007ea270.
#include "SrBipedModel.h"
#include "SrObjectKinds.h"

namespace sr
{
Adept::EntityModelClassData* srBipedModel::s_class;

static const unsigned short s_versions[] = { 0, 0 };   // 0x00f4d5d8

// FUNCTION: 007ea250 ?UnregisterClass@srBipedModel@sr@@SAXXZ
void srBipedModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007ea2a0 ??1srBipedModel@sr@@UAE@XZ
// FUNCTION: 007ea2f0 ??_GsrBipedModel@sr@@UAEPAXI@Z
srBipedModel::~srBipedModel() {}

// FUNCTION: 007ea2b0 ?Create@srBipedModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* srBipedModel::Create(HandlePool pool) { return new (pool) srBipedModel(s_class); }

// Only the settings of BipedModel; the class has none of its own.
// FUNCTION: 007ea320 ?Load@srBipedModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srBipedModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BipedModel::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 007ea350 ?Save@srBipedModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srBipedModel::Save(IO::Stream* stream, ErrorList* errors) { BipedModel::Save(stream, errors); }

// FUNCTION: 007ea360 ?RegisterClass@srBipedModel@sr@@SAXXZ
void srBipedModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::srBiped::Model", BipedModel::s_class, kClassGroupShadowrun, 178, 58,
                                              s_versions, Create, srBiped::s_class);
}
}
