// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AreaOpFile.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0059d080-0x0059d5dc in the exe.
#include "GameMemory.h"
#include "AreaOpFile.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"

namespace gaia
{
NodeClassData* AreaOpFile::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2aee8

// FUNCTION: 0059d080 ?UnregisterClass@AreaOpFile@gaia@@SAXXZ
void AreaOpFile::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0059d0b0 ?Save@AreaOpFile@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AreaOpFile::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    unsigned short count = m_areas.size();
    IO::Write(stream, count);
    for (Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
        i->LookUp()->SaveWithLength(stream, errors);
}

// FUNCTION: 0059d170 ??0AreaOpFile@gaia@@QAE@PAVClassData@@@Z
AreaOpFile::AreaOpFile(ClassData* classData) : Node(classData) {}

// Destroys a list of areas that was loaded from a file and lets go of them.
// FUNCTION: 0059d1d0 ??1AreaOpFile@gaia@@UAE@XZ
AreaOpFile::~AreaOpFile()
{
    for (Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
        i->LookUp()->Release();
    m_areas.clear();
}

// FUNCTION: 0059d2d0 ?Create@AreaOpFile@gaia@@SAPAXW4HandlePool@@@Z
void* AreaOpFile::Create(HandlePool pool) { return new (pool) AreaOpFile(s_class); }

// FUNCTION: 0059d330 ?RegisterClass@AreaOpFile@gaia@@SAXXZ
void AreaOpFile::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::AreaOpFile", Node::s_class, kClassGroupGaia, 90, 0, s_versions, Create);
}

// FUNCTION: 0059d430 ?Load@AreaOpFile@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AreaOpFile::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    unsigned short count = 0;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ErrorList areaErrors;
        AreaOfOperation* area = (AreaOfOperation*)CreateFromStream(stream, &areaErrors, (HandlePool)4, AreaOfOperation::s_class);
        if (areaErrors.HasErrors())
        {
            areaErrors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        ObjectHandle<AreaOfOperation> handle;
        handle = area;
        m_areas.push_back(handle);
    }
}
}

// INLINE: 0059d300 ??_GAreaOpFile@gaia@@UAEPAXI@Z
// INLINE: 0059d0a0 ??$IsA@VAreaOpFile@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::AreaOpFile>() const;
