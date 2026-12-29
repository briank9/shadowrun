// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AntiMagicTech.cpp - the name is ours, the exe does not give the original one away.
// The tech that throws grenades against magic by itself.
// The functions are at 0x00863f10-0x00864a24 in the exe.
// Not here: Vf17 (0x008642e0) and Throw (0x008647d0), which send messages to the other machines and wait for the files of those; the
// empty 0x00863f30 and small copies of functions of other classes.
#include "AntiMagicTech.h"
#include "AntiMagicTechModel.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "Hologram.h"
#include "ProjectileModel.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentClassData* AntiMagicTech::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57470

// FUNCTION: 00863f10 ?UnregisterClass@AntiMagicTech@sr@@SAXXZ
void AntiMagicTech::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00863f70 ?Save@AntiMagicTech@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AntiMagicTech::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00864040 ??0AntiMagicTech@sr@@QAE@PAVClassData@@@Z
AntiMagicTech::AntiMagicTech(ClassData* classData) : Tech(classData)
{
    m_pauseTime = 0.0f;
    m_startTime = 0.0f;
    m_isStarting = true;
}

// FUNCTION: 00864080 ?Create@AntiMagicTech@sr@@SAPAXW4HandlePool@@@Z
void* AntiMagicTech::Create(HandlePool pool) { return new (pool) AntiMagicTech(s_class); }

// FUNCTION: 008640d0 ??1AntiMagicTech@sr@@UAE@XZ
// FUNCTION: 00864250 ??_GAntiMagicTech@sr@@UAEPAXI@Z
AntiMagicTech::~AntiMagicTech() {}

// FUNCTION: 00864150 ?RegisterClass@AntiMagicTech@sr@@SAXXZ
void AntiMagicTech::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::AntiMagicTech", Tech::s_class, kClassGroupShadowrun, 654, 0, s_versions,
                                           0, 0, Create);
}

// Loads the settings of its grenades, too.
// FUNCTION: 00864280 ?Load@AntiMagicTech@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AntiMagicTech::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Tech::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        AntiMagicTechModel* model = ((const NodeReference<AntiMagicTechModel>&)m_model).GetByCall();
        m_projectile = (ProjectileModel*)IO::GetCachable(model->m_projectile, errors);
        m_projectile.GetByCall();
    }
}

// Belongs to the hologram, but stands before its file in the exe: Hologram::Vf17 is compiled as if the body of this function were not known.
// FUNCTION: 00864a30 ?IsRunning@Hologram@sr@@QBE_NXZ
bool Hologram::IsRunning() const { return m_timeLeft > 0.0f; }
}
