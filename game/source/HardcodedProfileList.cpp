// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HardcodedProfileList.cpp - the name comes from the class.
// The ready-made player profiles in a file of the game. The functions are at 0x008fad40-0x008fb291 in the exe.
#include "HardcodedProfileList.h"
#include "ErrorList.h"
#include "PlayerProfile.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HardcodedProfileList::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f5e1f4

// FUNCTION: 008fad40 ?UnregisterClass@HardcodedProfileList@sr@@SAXXZ
void HardcodedProfileList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sorts the profiles by their names; capital letters do not matter.
// FUNCTION: 008fad90 ?SortByName@HardcodedProfileList@sr@@QAEXXZ
void HardcodedProfileList::SortByName()
{
    int size = m_profiles.GetSize();
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            const wchar_t* second = m_profiles[j]->m_name.GetText();
            const wchar_t* first = m_profiles[i]->m_name.GetText();
            if (_wcsicmp(first, second) > 0)
            {
                PlayerProfile* profile = m_profiles[i];
                m_profiles[i] = m_profiles[j];
                m_profiles[j] = profile;
            }
        }
    }
}

// FUNCTION: 008faee0 ??0HardcodedProfileList@sr@@QAE@PAVClassData@@@Z
HardcodedProfileList::HardcodedProfileList(ClassData* classData) : Node(classData) {}

// Loads the number of profiles and then each of them.
// FUNCTION: 008faf10 ?Load@HardcodedProfileList@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HardcodedProfileList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int size;
    stream->ReadBytes(&size, 4);
    m_profiles.Resize(size);
    for (unsigned short i = 0; i < size; i++)
    {
        PlayerProfile* profile = (PlayerProfile*)CreateFromStream(stream, errors, (HandlePool)4, PlayerProfile::s_class);
        if (errors->HasErrors())
            return;
        m_profiles[i] = profile;
    }
}

// FUNCTION: 008fb030 ?Save@HardcodedProfileList@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HardcodedProfileList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    unsigned size = m_profiles.GetSize();
    stream->WriteBytes(&size, 4);
    for (unsigned i = 0; i < size; ++i)
    {
        m_profiles[i]->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// Deletes the profiles, too.
// FUNCTION: 008fb0a0 ??1HardcodedProfileList@sr@@UAE@XZ
// FUNCTION: 008fb270 ??_GHardcodedProfileList@sr@@UAEPAXI@Z
HardcodedProfileList::~HardcodedProfileList()
{
    int size = m_profiles.GetSize();
    for (int i = 0; i < size; i++)
        m_profiles[i]->Release();
}

// FUNCTION: 008fb130 ?Create@HardcodedProfileList@sr@@SAPAXW4HandlePool@@@Z
void* HardcodedProfileList::Create(HandlePool pool) { return new (pool) HardcodedProfileList(s_class); }

// FUNCTION: 008fb170 ?RegisterClass@HardcodedProfileList@sr@@SAXXZ
void HardcodedProfileList::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HardcodedProfileList", Node::s_class, kClassGroupShadowrun, 314, 1, s_versions, Create);
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 008fae30 ??1?$Array@PAVPlayerProfile@sr@@@@QAE@XZ
