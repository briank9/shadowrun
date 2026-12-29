// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedKind.cpp - the name is ours.
// The class sr::srBiped, the kind of all characters in a match. The functions are at 0x008ccd40-0x008ccfc0 in the exe.
#include "SrAbilities.h"
#include "SrObjectKinds.h"
#include "AdeptClassData.h"

namespace sr
{
Adept::EntityClassData* srBiped::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5c9a8

// FUNCTION: 008ccd40 ?UnregisterClass@srBiped@sr@@SAXXZ
void srBiped::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008ccda0 ?Create@srBiped@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* srBiped::Create(HandlePool pool) { return new (pool) srBiped(s_class); }

// Nothing but the function of Biped.
// FUNCTION: 008ccde0 ?Vf2C@srBiped@sr@@UAEXH@Z
void srBiped::Vf2C(int step) { Biped::Vf2C(step); }

// Nothing but the function of Biped.
// FUNCTION: 008ccdf0 ?EnterCell@srBiped@sr@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* srBiped::EnterCell(void* step, Adept::Cell* cell, int options) { return Biped::EnterCell(step, cell, options); }

// Nothing but the function of Biped.
// FUNCTION: 008cce00 ?Vf8B@srBiped@sr@@UAEXPAVErrorList@@@Z
void srBiped::Vf8B(ErrorList* errors) { Biped::Vf8B(errors); }

// FUNCTION: 008cce10 ?CreateAt@srBiped@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* srBiped::CreateAt(HandleIndex index) { return new (index) srBiped(s_class); }

// FUNCTION: 008cce50 ?Load@srBiped@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srBiped::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Biped::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 008cce80 ?Save@srBiped@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srBiped::Save(IO::Stream* stream, ErrorList* errors) { Biped::Save(stream, errors); }

// FUNCTION: 008ccec0 ?RegisterClass@srBiped@sr@@SAXXZ
void srBiped::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::srBiped", Biped::s_class, kClassGroupShadowrun, 177, 5, s_versions, 0, 0, Create, CreateAt);
}
}
