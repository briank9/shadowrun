// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DisplayStringTable.cpp - the name is ours, the exe does not give the original one away.
// One file with texts that the player sees. The functions are at 0x004b8970-0x004b8ead in the exe.
#include "DisplayStringTable.h"
#include "ErrorList.h"
#include "Stream.h"

namespace IO
{
// FUNCTION: 004b8a10 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@H@@@Z
Stream* ReadValue(Stream* stream, Array<int>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// Writes a list of 4-byte values to a stream: first the count, then every value.
// FUNCTION: 004b8ad0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@H@@@Z
Stream* WriteValue(Stream* stream, const Array<int>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; i++)
        stream->WriteBytes(&value[i], sizeof(int));
    return stream;
}
}

namespace Connect
{
NodeClassData* DisplayStringTable::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1e6b0

// FUNCTION: 004b8970 ?UnregisterClass@DisplayStringTable@Connect@@SAXXZ
void DisplayStringTable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns whether a pointer lies inside the memory of the text table.
// FUNCTION: 004b89a0 ?Contains@DisplayStringTable@Connect@@QBE_NPB_W@Z
bool DisplayStringTable::Contains(const wchar_t* text) const
{
    return text >= m_text && text < m_text + m_length;
}

// FUNCTION: 004b89f0 ?GetText@DisplayStringTable@Connect@@QBEPB_WH@Z
const wchar_t* DisplayStringTable::GetText(int number) const { return m_text + m_places[number]; }

// FUNCTION: 004b8b30 ??0DisplayStringTable@Connect@@QAE@PAVClassData@@@Z
DisplayStringTable::DisplayStringTable(ClassData* classData) : Node(classData), m_text(0)
{
    m_places.Resize(0);
    m_length = 0;
}

// Removes a table of displayed texts and frees its memory.
// FUNCTION: 004b8bb0 ??1DisplayStringTable@Connect@@UAE@XZ
// FUNCTION: 004b8d40 ??_GDisplayStringTable@Connect@@UAEPAXI@Z
DisplayStringTable::~DisplayStringTable()
{
    delete[] m_text;
    m_text = 0;
}

// Creates an object of the class Connect::DisplayStringTable: gets 28 bytes and a handle, then runs the constructor with the class
// data; returns null when there is no memory.
// FUNCTION: 004b8bf0 ?Create@DisplayStringTable@Connect@@SAPAXW4HandlePool@@@Z
void* DisplayStringTable::Create(HandlePool pool) { return new (pool) DisplayStringTable(s_class); }

// FUNCTION: 004b8c40 ?RegisterClass@DisplayStringTable@Connect@@SAXXZ
void DisplayStringTable::RegisterClass()
{
    s_class = new NodeClassData(L"Connect::DisplayStringTable", Node::s_class, 4, 31, 0, s_versions, Create);
}

// Loads a table of displayed texts from a file.
// FUNCTION: 004b8da0 ?Load@DisplayStringTable@Connect@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DisplayStringTable::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_places);
        stream->ReadBytes(&m_length, sizeof(m_length));
        m_text = new ((HeapReference&)g_classDataHeap) wchar_t[m_length];
        stream->ReadBytes(m_text, m_length * sizeof(wchar_t));
    }
}

// Saves a table of display texts: the base part and, for old versions, the index, the length and the characters.
// FUNCTION: 004b8e60 ?Save@DisplayStringTable@Connect@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DisplayStringTable::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_places);
        stream->WriteBytes(&m_length, sizeof(m_length));
        stream->WriteBytes(m_text, m_length * sizeof(wchar_t));
    }
}
}
// INLINE: 004b89d0 ?GetData@?$Array@H@@QAEPAHXZ
// INSTANTIATE: template int* Array<int>::GetData();
// INLINE: 004b89e0 ?GetNumBytes@?$Array@H@@QBEHXZ
// INSTANTIATE: template int Array<int>::GetNumBytes() const;
