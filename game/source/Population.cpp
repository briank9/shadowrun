// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Population.cpp - a group of objects of a level. The functions are at 0x00525680-0x00526069 in the exe.
#include "Population.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "ResourceManager.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* Population::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21d48

// FUNCTION: 00525680 ?UnregisterClass@Population@Adept@@SAXXZ
void Population::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005256d0 ??1Population@Adept@@UAE@XZ
// FUNCTION: 00525790 ??_GPopulation@Adept@@UAEPAXI@Z
Population::~Population()
{
    m_always.ReleaseAll();
    m_onlyInNewGame.ReleaseAll();
}

// The exe calls the assignment of a text once and has it in place once; cl decides otherwise here. The class is ours.
class PopulationFileName : public SharedString
{
public:
    using SharedString::operator=;
    // A copy of the text of another one.
    // INLINE: 00438c00 ?AssignByCall@PopulationFileName@Adept@@QAEAAVSharedString@@ABV3@@Z
    __declspec(noinline) SharedString& AssignByCall(const SharedString& other) { return SharedString::operator=(other); }
};

// Writes the objects into two files, whose names are made from the name of the group, and their numbers into the stream.
// FUNCTION: 005257e0 ?Save@Population@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Population::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    PopulationFileName name;
    m_alwaysFile = g_noResource;
    m_newGameFile = g_noResource;
    IO::WriteValue(stream, m_name);
    name = m_name;
    name.Append("{always load}");
    {
        IO::DynamicStream data(0);
        IO::Write(&data, m_always.GetCount());
        ObjectList<Node>::Iterator i(m_always);
        for (Node* object = i.Get(); object; object = i.Get())
        {
            ++i;
            object->SaveWithLength(&data, errors);
            if (errors->HasErrors())
                return;
        }
        IO::Resource file(name.GetText(), 0, 1);
        file.Replace(&data);
        m_alwaysFile = file.GetId();
        stream->WriteBytes(&m_alwaysFile, sizeof(m_alwaysFile));
    }
    name.AssignByCall(m_name);
    name.Append("{new game}");
    {
        IO::DynamicStream data(0);
        IO::Write(&data, m_onlyInNewGame.GetCount());
        ObjectList<Node>::Iterator i(m_onlyInNewGame);
        for (Node* object = i.Get(); object; object = i.Get())
        {
            ++i;
            object->SaveWithLength(&data, errors);
            if (errors->HasErrors())
                return;
        }
        IO::Resource file(name.GetText(), 0, 1);
        file.Replace(&data);
        m_newGameFile = file.GetId();
        stream->WriteBytes(&m_newGameFile, sizeof(m_newGameFile));
    }
}

// Left out: GetObjects (0x00525b30) - matches only when m_node of ObjectListBase::Iterator is a small class (as an iterator of the
// std::list would be) instead of a plain pointer.

// FUNCTION: 00525b70 ??0Population@Adept@@QAE@PAVClassData@@@Z
Population::Population(ClassData* classData) : Node(classData)
{
    m_alwaysFile = g_noResource;
    m_newGameFile = g_noResource;
}

// FUNCTION: 00525c50 ?Load@Population@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Population::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_name);
    stream->ReadBytes(&m_alwaysFile, sizeof(m_alwaysFile));
    stream->ReadBytes(&m_newGameFile, sizeof(m_newGameFile));
    unsigned count;
    {
        IO::Resource file(m_alwaysFile, 1, 1);
        IO::Read(&file, count);
        while (count--)
        {
            Node* object = (Node*)CreateFromStream(&file, errors, (HandlePool)4, Node::s_class);
            if (errors->HasErrors())
                return;
            m_always += object;
            m_all += object;
        }
    }
    {
        IO::Resource file(m_newGameFile, 1, 1);
        IO::Read(&file, count);
        while (count--)
        {
            Node* object = (Node*)CreateFromStream(&file, errors, (HandlePool)4, Node::s_class);
            if (errors->HasErrors())
                return;
            m_onlyInNewGame += object;
            m_all += object;
        }
    }
}

// FUNCTION: 00525f40 ?Create@Population@Adept@@SAPAXW4HandlePool@@@Z
void* Population::Create(HandlePool pool) { return new (pool) Population(s_class); }

// FUNCTION: 00525f70 ?RegisterClass@Population@Adept@@SAXXZ
void Population::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Population", Node::s_class, kClassGroupAdept, 133, 0, s_versions, Create);
}
}
