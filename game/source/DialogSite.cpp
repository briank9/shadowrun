// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DialogSite.cpp - the name is ours, the exe does not give the original one away.
// A place that a character speaks from. The functions are at 0x007ffe40-0x0080011e in the exe.
// Not here: the empty 0x007ffe60 and two copies each of the functions that read and write a number of 4 bytes (0x007ffef0,
// 0x007fff10, 0x007fff60, 0x007fff80), whose types nobody knows.
#include "DialogSite.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* DialogSite::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4e724

// FUNCTION: 007ffe40 ?UnregisterClass@DialogSite@sr@@SAXXZ
void DialogSite::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007ffe70 ??0DialogSite@sr@@QAE@PAVClassData@@@Z
DialogSite::DialogSite(ClassData* classData) : Adept::Site(classData)
{
    m_unknown50 = 0;
    m_unknown54 = false;
}

// FUNCTION: 007ffea0 ?Create@DialogSite@sr@@SAPAXW4HandlePool@@@Z
void* DialogSite::Create(HandlePool pool) { return new (pool) DialogSite(s_class); }

// FUNCTION: 007ffee0 ??1DialogSite@sr@@UAE@XZ
// FUNCTION: 007fff30 ??_GDialogSite@sr@@UAEPAXI@Z
DialogSite::~DialogSite() {}

// FUNCTION: 007fffa0 ?RegisterClass@DialogSite@sr@@SAXXZ
void DialogSite::RegisterClass()
{
    s_class = new NodeClassData(L"sr::DialogSite", Adept::Site::s_class, kClassGroupShadowrun, 443, 0, s_versions, Create);
}

// FUNCTION: 008000a0 ?Load@DialogSite@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DialogSite::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Site::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_unknown50);
}

// FUNCTION: 008000f0 ?Save@DialogSite@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DialogSite::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::Site::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_unknown50);
}
}
