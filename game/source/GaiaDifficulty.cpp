// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaDifficulty.cpp - the name is ours, the exe does not give the original one away.
// The settings of a level of difficulty for the characters of the computer. The functions are at 0x005cc370-0x005cc873 in the exe.
#include "GaiaDifficulty.h"
#include "ErrorList.h"
#include "ResourceId.h"
#include "Stream.h"

namespace gaia
{
NodeClassData* Difficulty::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f2d88c

// FUNCTION: 005cc370 ?UnregisterClass@Difficulty@gaia@@SAXXZ
void Difficulty::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005cc390 ??0Difficulty@gaia@@QAE@PAVClassData@@@Z
Difficulty::Difficulty(ClassData* classData) : Adept::Difficulty(classData) {}

// Gives back the settings.
// FUNCTION: 005cc3b0 ??1Difficulty@gaia@@UAE@XZ
// FUNCTION: 005cc460 ??_GDifficulty@gaia@@UAEPAXI@Z
Difficulty::~Difficulty()
{
    m_botVsBotDamageScale->Release();
    m_botVsPlayerDamageScale->Release();
    m_botHealthScale->Release();
    m_speedScale->Release();
    m_turnScale->Release();
}

// Old files do not have all of the settings; the missing ones are created empty.
// FUNCTION: 005cc490 ?Load@Difficulty@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Difficulty::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Difficulty::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_botVsBotDamageScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        if (key.GetVersion() >= 2)
            m_botVsPlayerDamageScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        else
            m_botVsPlayerDamageScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        m_botHealthScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        if (key.GetVersion() >= 1)
        {
            m_speedScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_turnScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_speedScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_turnScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
    }
}

// FUNCTION: 005cc590 ?Save@Difficulty@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Difficulty::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::Difficulty::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_botVsBotDamageScale->SaveWithLength(stream, errors);
        m_botVsPlayerDamageScale->SaveWithLength(stream, errors);
        m_botHealthScale->SaveWithLength(stream, errors);
        m_speedScale->SaveWithLength(stream, errors);
        m_turnScale->SaveWithLength(stream, errors);
    }
}

// The value of a setting at the present level; the numbers are those of FindSetting.
// FUNCTION: 005cc600 ?GetSetting@Difficulty@gaia@@UAEMH@Z
float Difficulty::GetSetting(int number)
{
    switch (number)
    {
    case 0: return m_botVsBotDamageScale->GetValue(GetLevel());
    case 1: return m_botVsPlayerDamageScale->GetValue(GetLevel());
    case 2: return m_botHealthScale->GetValue(GetLevel());
    case 3: return m_speedScale->GetValue(GetLevel());
    case 4: return m_turnScale->GetValue(GetLevel());
    }
    return Adept::Difficulty::GetSetting(number);
}

// FUNCTION: 005cc6c0 ?RegisterClass@Difficulty@gaia@@SAXXZ
void Difficulty::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::Difficulty", Adept::Difficulty::s_class, kClassGroupGaia, 85, 2, s_versions, 0);
}

// ORIGINAL BUG: there is no return after the first name, so the base class sets the number to -1 again and the first setting is never
// found.
// FUNCTION: 005cc7c0 ?FindSetting@Difficulty@gaia@@UAEHABVSharedWString@@PAH@Z
int Difficulty::FindSetting(const SharedWString& name, int* number)
{
    if (!(name != L"bot vs bot damage scale"))
        *number = 0;
    if (!(name != L"bot vs player damage scale"))
    {
        *number = 1;
        return 0;
    }
    if (!(name != L"bot health scale"))
    {
        *number = 2;
        return 0;
    }
    if (!(name != L"speed scale"))
    {
        *number = 3;
        return 0;
    }
    if (!(name != L"turn scale"))
    {
        *number = 4;
        return 0;
    }
    return Adept::Difficulty::FindSetting(name, number);
}
}

// INLINE: 005cc5f0 ??$IsA@VDifficulty@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Difficulty>() const;
