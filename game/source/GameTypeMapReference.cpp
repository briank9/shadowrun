// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameTypeMapReference.cpp - the name is ours, the exe does not give the original one away.
// A map in the list of a mode of the game. The functions are at 0x0051ece0-0x0051f730 in the exe.
#include "GameTypeMapReference.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* GameTypeMapReference::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };   // 0x00f21a3c

// FUNCTION: 0051ece0 ?UnregisterClass@GameTypeMapReference@Adept@@SAXXZ
void GameTypeMapReference::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates an empty entry for the map list of a game type.
// FUNCTION: 0051ed10 ??0GameTypeMapReference@Adept@@QAE@PAVClassData@@@Z
GameTypeMapReference::GameTypeMapReference(ClassData* classData) : Node(classData)
{
    m_unknown40 = true;
    m_unknown41 = true;
    m_unknown42 = false;
    m_unknown44 = 16;
    m_unknown48 = 0;
    m_unknown3C = 1.0f;
}

// FUNCTION: 0051edd0 ??1GameTypeMapReference@Adept@@UAE@XZ
// FUNCTION: 0051f0b0 ??_GGameTypeMapReference@Adept@@UAEPAXI@Z
GameTypeMapReference::~GameTypeMapReference() {}

// FUNCTION: 0051ef80 ?Create@GameTypeMapReference@Adept@@SAPAXW4HandlePool@@@Z
void* GameTypeMapReference::Create(HandlePool pool) { return new (pool) GameTypeMapReference(s_class); }

// FUNCTION: 0051efb0 ?RegisterClass@GameTypeMapReference@Adept@@SAXXZ
void GameTypeMapReference::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::GameTypeMapReference", Node::s_class, kClassGroupAdept, 139, 9, s_versions, Create);
}

// Loads an entry of the map list of a game type.
// FUNCTION: 0051f0e0 ?Load@GameTypeMapReference@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GameTypeMapReference::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_title);
        if (key.IsFromVersion(2))
            IO::ReadValue(stream, m_texts);
        else
        {
            // Older files only hold the English texts.
            m_texts.Resize(11);
            stream->ReadBytes(m_texts.GetData(), sizeof(ResourceId));
        }
        m_title.Load(m_texts);
        IO::ReadValue(stream, m_package);
        IO::ReadValue(stream, m_unknown38);
        if (key.IsFromVersion(1))
        {
            IO::ReadValue(stream, m_unknown40);
            IO::ReadValue(stream, m_unknown41);
            if (!key.IsFromVersion(5))
            {
                bool unused;
                IO::ReadValue(stream, unused);
            }
            IO::ReadValue(stream, m_unknown44);
        }
        if (key.IsFromVersion(3))
            IO::ReadValue(stream, m_secondPackage);
        if (key.IsFromVersion(4))
        {
            IO::ReadValue(stream, m_name);
            IO::ReadValue(stream, m_world);
        }
        else
        {
            m_name = m_package;
            m_name.TrimToFileName();
            m_world = m_package;
        }
        if (key.IsFromVersion(5))
        {
            IO::ReadValue(stream, m_unknown42);
            IO::ReadValue(stream, m_unknown48);
        }
        if (key.IsFromVersion(6))
        {
            IO::ReadValue(stream, m_unknown18);
            IO::ReadValue(stream, m_unknown1C);
        }
        if (key.IsFromVersion(7))
            IO::ReadValue(stream, m_unknown28);
        if (key.IsFromVersion(8))
            IO::ReadValue(stream, m_unknown3C);
        if (key.IsFromVersion(9))
            IO::ReadValue(stream, m_unknown20);
        m_unknown28.Load(m_texts);
    }
}

// Saves an entry of the map list of a game type.
// FUNCTION: 0051f380 ?Save@GameTypeMapReference@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GameTypeMapReference::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_title);
        IO::WriteValue(stream, m_texts);
        IO::WriteValue(stream, m_package);
        IO::WriteValue(stream, m_unknown38);
        IO::WriteValue(stream, m_unknown40);
        IO::WriteValue(stream, m_unknown41);
        IO::WriteValue(stream, m_unknown44);
        IO::WriteValue(stream, m_secondPackage);
        IO::WriteValue(stream, m_name);
        IO::WriteValue(stream, m_world);
        IO::WriteValue(stream, m_unknown42);
        IO::WriteValue(stream, m_unknown48);
        IO::WriteValue(stream, m_unknown18);
        IO::WriteValue(stream, m_unknown1C);
        IO::WriteValue(stream, m_unknown28);
        IO::WriteValue(stream, m_unknown3C);
        IO::WriteValue(stream, m_unknown20);
    }
}

// Copies an entry of the map list of a game type.
// FUNCTION: 0051f480 ?CopyFrom@GameTypeMapReference@Adept@@QAEXABV12@@Z
void GameTypeMapReference::CopyFrom(const GameTypeMapReference& other)
{
    m_texts = other.m_texts;
    m_name = other.m_name;
    m_title.Set(other.m_title.Get());
    m_package = other.m_package;
    m_world = other.m_world;
    m_secondPackage = other.m_secondPackage;
    m_unknown38 = other.m_unknown38;
    m_unknown40 = other.m_unknown40;
    m_unknown41 = other.m_unknown41;
    m_unknown42 = other.m_unknown42;
    m_unknown44 = other.m_unknown44;
    m_unknown48 = other.m_unknown48;
    m_unknown18 = other.m_unknown18;
    m_unknown1C = other.m_unknown1C;
    m_unknown3C = other.m_unknown3C;
    m_unknown20 = other.m_unknown20;
}
}
