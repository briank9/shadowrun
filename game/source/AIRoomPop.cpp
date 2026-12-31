// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIRoomPop.cpp - all rooms of the AI map of a level. The functions are at 0x00520890-0x00520d61 in the exe.
#include "AIRoomData.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* AI_RoomPop::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21c10

// FUNCTION: 00520890 ?UnregisterClass@AI_RoomPop@Adept@@SAXXZ
void AI_RoomPop::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005209b0 ??0AI_RoomPop@Adept@@QAE@PAVClassData@@@Z
AI_RoomPop::AI_RoomPop(ClassData* classData) : Node(classData) {}

// FUNCTION: 005209e0 ?Load@AI_RoomPop@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AI_RoomPop::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int size;
    stream->ReadBytes(&size, sizeof(size));
    m_rooms.Resize(size);
    for (int i = 0; i < size; i++)
    {
        AI_RoomData* room = (AI_RoomData*)CreateFromStream(stream, errors, (HandlePool)4, AI_RoomData::s_class);
        if (errors->HasErrors())
            return;
        m_rooms[i] = room;
    }
}

// FUNCTION: 00520af0 ?Save@AI_RoomPop@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AI_RoomPop::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int size = m_rooms.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    for (int i = 0; i < size; ++i)
        m_rooms[i]->SaveWithLength(stream, errors);
}

// FUNCTION: 00520b50 ??1AI_RoomPop@Adept@@UAE@XZ
// FUNCTION: 00520d40 ??_GAI_RoomPop@Adept@@UAEPAXI@Z
AI_RoomPop::~AI_RoomPop()
{
    int size = m_rooms.GetSize();
    for (int i = 0; i < size; i++)
        m_rooms[i]->Release();
    m_rooms.Clear();
}

// FUNCTION: 00520c00 ?Create@AI_RoomPop@Adept@@SAPAXW4HandlePool@@@Z
void* AI_RoomPop::Create(HandlePool pool) { return new (pool) AI_RoomPop(s_class); }

// FUNCTION: 00520c40 ?RegisterClass@AI_RoomPop@Adept@@SAXXZ
void AI_RoomPop::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::AI_RoomPop", Node::s_class, kClassGroupAdept, 137, 0, s_versions, Create);
}
}

// INSTANTIATE: template class Array<Adept::AI_RoomData*>;
// INLINE: 00520900 ??1?$Array@PAVAI_RoomData@Adept@@@@QAE@XZ
// INLINE: 00520920 ?Resize@?$Array@PAVAI_RoomData@Adept@@@@QAEXH@Z
