// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RedirectionTable.cpp - the name is ours, the exe does not give the original one away.
// Fits the animations of one skeleton to another one. The functions are at 0x004b8eb0-0x004b93bf.
#include "NodeReference.h"
#include "RedirectionTable.h"
#include <string.h>
#include "AnimationHeap.h"
#include "ErrorList.h"
#include "NodeLite.h"
#include "Stream.h"

namespace FasaAnim
{
NodeClassData* RedirectionTable::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f1e730

// FUNCTION: 004b8ed0 ?UnregisterClass@RedirectionTable@FasaAnim@@SAXXZ
void RedirectionTable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates an empty table for fitting the animations of one skeleton to another one.
// FUNCTION: 004b8f00 ??0RedirectionTable@FasaAnim@@QAE@PAVClassData@@@Z
RedirectionTable::RedirectionTable(ClassData* classData) : IO::Cachable(classData), m_data(0)
{
    m_size0 = 0;
    m_size1 = 0;
    m_size2 = 0;
    m_size3 = 0;
    m_firstRigId = g_noResource;
    m_secondRigId = g_noResource;
}

// FUNCTION: 004b8f60 ??1RedirectionTable@FasaAnim@@UAE@XZ
// FUNCTION: 004b8fc0 ??_GRedirectionTable@FasaAnim@@UAEPAXI@Z
RedirectionTable::~RedirectionTable()
{
    if (m_data)
        delete[] m_data;
}

// Creates an object of its class: gets 120 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 004b8f90 ?Create@RedirectionTable@FasaAnim@@SAPAXW4HandlePool@@@Z
void* RedirectionTable::Create(HandlePool pool) { return new (pool) RedirectionTable(s_class); }

// Loads the table that fits the animations of one skeleton to another one.
// FUNCTION: 004b9000 ?Load@RedirectionTable@FasaAnim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RedirectionTable::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_firstRigId);
        IO::Read(stream, m_secondRigId);
        IO::Read(stream, m_size0);
        IO::Read(stream, m_size1);
        IO::Read(stream, m_size2);
        IO::Read(stream, m_size3);
        IO::Read(stream, m_dataSize);
        IO::Read(stream, m_place0);
        IO::Read(stream, m_place1);
        IO::Read(stream, m_place2);
        IO::Read(stream, m_place3);
        m_data = new (g_animationHeapReference) char[m_dataSize];
        memcpy_s(m_data, m_dataSize, stream->GetCurrent(), m_dataSize);
        stream->Skip(m_dataSize);
    }
}

static inline void WriteList(IO::Stream* stream, const short* list, const int& size)
{
    int numNumbers = size;
    for (int i = 0; i < numNumbers; i++)
        stream->WriteBytes(&list[i], sizeof(short));
}

// Saves the table that fits the animations of one skeleton to another one.
// FUNCTION: 004b9150 ?Save@RedirectionTable@FasaAnim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RedirectionTable::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_firstRigId);
        IO::Write(stream, m_secondRigId);
        IO::Write(stream, m_size0);
        IO::Write(stream, m_size1);
        IO::Write(stream, m_size2);
        IO::Write(stream, m_size3);
        IO::Write(stream, m_dataSize);
        IO::Write(stream, m_place0);
        IO::Write(stream, m_place1);
        IO::Write(stream, m_place2);
        IO::Write(stream, m_place3);
        WriteList(stream, GetList0(), m_size0);
        WriteList(stream, GetList1(), m_size1);
        WriteList(stream, GetList2(), m_size2);
        WriteList(stream, GetList3(), m_size3);
    }
}

// FUNCTION: 004b92c0 ?RegisterClass@RedirectionTable@FasaAnim@@SAXXZ
void RedirectionTable::RegisterClass()
{
    s_class = new NodeClassData(L"FasaAnim::RedirectionTable", IO::Cachable::s_class, 21, 13, 0, s_versions, Create);
}
}
// The copies for the array of tables of sr::Object, whose header has another form of the assignment.
// INSTANTIATE: template class Array<NodeReference<FasaAnim::RedirectionTable> >;
// INLINE: 008df9a0 ??4?$NodeReference@VRedirectionTable@FasaAnim@@@@QAEAAV0@ABV0@@Z
// INLINE: 008e2ba0 ?Resize@?$Array@V?$NodeReference@VRedirectionTable@FasaAnim@@@@@@QAEXH@Z
