// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptShellData.cpp - the name comes from the class name Adept::AdeptShellData.
// The base class of the data for the menus. The functions are at 0x0052e8e0-0x0052eb39 in the exe.
#include "AdeptShellData.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* AdeptShellData::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f22774

// FUNCTION: 0052e8e0 ?UnregisterClass@AdeptShellData@Adept@@SAXXZ
void AdeptShellData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0052e900 ??0AdeptShellData@Adept@@QAE@PAVClassData@@@Z
AdeptShellData::AdeptShellData(ClassData* classData) : IO::Cachable(classData) {}

// FUNCTION: 0052e920 ??1AdeptShellData@Adept@@UAE@XZ
// FUNCTION: 0052e940 ??_GAdeptShellData@Adept@@UAEPAXI@Z
AdeptShellData::~AdeptShellData() {}

// FUNCTION: 0052e970 ?Save@AdeptShellData@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AdeptShellData::Save(IO::Stream* stream, ErrorList* errors) { IO::Cachable::Save(stream, errors); }

// FUNCTION: 0052e990 ?RegisterClass@AdeptShellData@Adept@@SAXXZ
void AdeptShellData::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::AdeptShellData", IO::Cachable::s_class, kClassGroupAdept, 170, 1, s_versions, 0);
}

// Version 0 had five numbers of files here. They are read and forgotten.
// FUNCTION: 0052ea90 ?Load@AdeptShellData@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AdeptShellData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && !key.IsFromVersion(1))
    {
        ResourceId unused;
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
    }
}
}
