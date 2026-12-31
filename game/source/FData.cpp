// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FData.cpp - a file of the game that can exist in several languages, such as a sound bank. The functions are at 0x0052dca0-0x0052e3a5 in
// the exe.
#include "FData.h"
#include "DisplayStringManager.h"
#include "ErrorList.h"
#include "LockHolder.h"
#include "PackageSet.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "WindowsFiles.h"

extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* security, int manualReset, int isSet, const char* name);

namespace IO
{
Stream* ReadValue(Stream* stream, Array<unsigned>& value);             // 0x00500230
Stream* WriteValue(Stream* stream, const Array<unsigned>& value);      // 0x005002f0
}

namespace Adept
{
NodeClassData* FData::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f22638

// FUNCTION: 0052dcb0 ?UnregisterClass@FData@Adept@@SAXXZ
void FData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The last user closes the file.
// FUNCTION: 0052dce0 ?Close@FData@Adept@@QAE_NXZ
bool FData::Close()
{
    if (--m_numUsers == 0)
    {
        if (m_isReadDirectly)
        {
            m_package = 0;
            CloseHandle(m_event);
            m_event = 0;
        }
        else
        {
            delete m_resource;
            m_resource = 0;
        }
    }
    return true;
}

// The first user opens the file, in the package or as a resource.
// FUNCTION: 0052dd30 ?Open@FData@Adept@@QAE_NPAH@Z
bool FData::Open(int* size)
{
    *size = m_sizes[m_language];
    if (m_numUsers == 0)
    {
        if (m_isReadDirectly)
        {
            IO::PackageSet* package;
            {
                Generic::LockHolder lock((Generic::Lock*)g_resourceManager->GetLock());
                package = g_resourceManager->FindPackage(m_ids[m_language]);
            }
            m_package = package->GetFile();
            m_event = CreateEventA(0, 1, 0, 0);
            m_placeInPackage = package->Find(GetId())->m_place;
        }
        else
        {
            m_resource = new IO::Resource(m_ids[m_language], 1, 1);
        }
    }
    m_numUsers++;
    return true;
}

// Reads a part of the file; numRead: how much there was.
// FUNCTION: 0052de50 ?ReadBlock@FData@Adept@@QAE_NPAXKKPAK@Z
bool FData::ReadBlock(void* data, unsigned long place, unsigned long size, unsigned long* numRead)
{
    *numRead = 0;
    if (m_isReadDirectly)
    {
        if (SetFilePointer(m_package, m_placeInPackage + place, 0, 0) == 0xffffffff)
            return false;
        if (!ReadFile(m_package, data, size, &place, 0))
            return false;
        *numRead = place;
        return true;
    }
    unsigned end = m_sizes[m_language];
    if (place < end)
    {
        unsigned long numBytes = size;
        if (place + size > end)
            numBytes = end - place;
        m_resource->Seek(place);
        m_resource->ReadBytes(data, numBytes);
        *numRead = numBytes;
    }
    return true;
}

// FUNCTION: 0052df30 ??0FData@Adept@@QAE@PAVClassData@@@Z
FData::FData(ClassData* classData) : Node(classData)
{
    m_isReadDirectly = false;
    m_resource = 0;
    m_package = 0;
    m_event = 0;
    m_placeInPackage = 0;
    m_numUsers = 0;
}

// FUNCTION: 0052df70 ??1FData@Adept@@UAE@XZ
// FUNCTION: 0052e170 ??_GFData@Adept@@UAEPAXI@Z
FData::~FData()
{
    delete m_resource;
    if (m_event)
        CloseHandle(m_event);
}

// FUNCTION: 0052e010 ?Create@FData@Adept@@SAPAXW4HandlePool@@@Z
void* FData::Create(HandlePool pool) { return new (pool) FData(s_class); }

// FUNCTION: 0052e070 ?RegisterClass@FData@Adept@@SAXXZ
void FData::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FData", Node::s_class, kClassGroupAdept, 186, 1, s_versions, Create);
}

// ORIGINAL BUG: from an old file (version 0) it only reads the id and the size of the first language; the others stay empty.
// FUNCTION: 0052e1a0 ?Load@FData@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_isReadDirectly, sizeof(m_isReadDirectly));
    if (key.GetVersion() < 1)
    {
        m_ids.Resize(kNumLanguages);
        stream->ReadBytes(m_ids.GetData(), sizeof(ResourceId));
        m_sizes.Resize(kNumLanguages);
        stream->ReadBytes(m_sizes.GetData(), sizeof(unsigned));
    }
    else
    {
        IO::ReadValue(stream, m_ids);
        IO::ReadValue(stream, m_sizes);
    }
    m_language = g_language;
    if (m_ids[m_language] == g_noResource)
        m_language = 0;
}

// FUNCTION: 0052e360 ?Save@FData@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_isReadDirectly, sizeof(m_isReadDirectly));
    IO::WriteValue(stream, m_ids);
    IO::WriteValue(stream, m_sizes);
}
}
