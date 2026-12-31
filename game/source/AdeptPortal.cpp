// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptPortal.cpp - the name is ours, the exe does not give the original one away.
// A door or window between two sectors of the map. The functions are at 0x00509db0-0x00509fff in the exe.
#include "AdeptSector.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* Portal::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20208

// FUNCTION: 00509db0 ?UnregisterClass@Portal@Adept@@SAXXZ
void Portal::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00509de0 ??0Portal@Adept@@QAE@PAVClassData@@@Z
Portal::Portal(ClassData* classData) : Cell(classData) {}

// There is no function that makes one: only the derived classes can.
// FUNCTION: 00509e30 ?RegisterClass@Portal@Adept@@SAXXZ
void Portal::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Portal", Cell::s_class, kClassGroupAdept, 34, 6, s_versions, 0);
}

// FUNCTION: 00509f30 ?Load@Portal@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Portal::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cell::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_index, sizeof(m_index))->ReadBytes(&m_firstSector, sizeof(m_firstSector))
            ->ReadBytes(&m_bothSectors, sizeof(m_bothSectors));
    }
}

// FUNCTION: 00509fa0 ?Save@Portal@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Portal::Save(IO::Stream* stream, ErrorList* errors)
{
    Cell::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_index, sizeof(m_index))->WriteBytes(&m_firstSector, sizeof(m_firstSector))
            ->WriteBytes(&m_bothSectors, sizeof(m_bothSectors));
    }
}
}
