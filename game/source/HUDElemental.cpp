// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDElemental.cpp - the name comes from the class, the exe does not give the original one away.
// A panel of pictures that is never drawn. The functions are at 0x00906030-0x009064d0 in the exe.
#include "GameMemory.h"
#include "HUDElemental.h"
#include "ErrorList.h"
#include "HUDBitmap.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDElemental::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ead8

// FUNCTION: 00906030 ?UnregisterClass@HUDElemental@sr@@SAXXZ
void HUDElemental::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Draws nothing of its own, the bitmaps are only loaded and saved.
// FUNCTION: 00906050 ?Draw@HUDElemental@sr@@UAEXXZ
void HUDElemental::Draw() { HUDElement::Draw(); }

// FUNCTION: 00906070 ?Save@HUDElemental@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDElemental::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_unknownB0);
        IO::WriteValue(stream, m_unknownB8);
        stream->WriteBytes(&m_unknownC0, sizeof(m_unknownC0));
        int count = m_bitmaps.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_bitmaps[i]->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 00906120 ??1HUDElemental@sr@@UAE@XZ
// FUNCTION: 00906260 ??_GHUDElemental@sr@@UAEPAXI@Z
HUDElemental::~HUDElemental()
{
    int count = m_bitmaps.size();
    for (int i = 0; i < count; i++)
        m_bitmaps[i]->Release();
}

// FUNCTION: 009061f0 ?GetNumber@HUDElemental@sr@@UAEHXZ
int HUDElemental::GetNumber() { return 4; }

// FUNCTION: 00906290 ?Create@HUDElemental@sr@@CAPAV12@W4HandlePool@@@Z
HUDElemental* HUDElemental::Create(HandlePool pool) { return new (pool) HUDElemental(s_class); }

// FUNCTION: 00906200 ??0HUDElemental@sr@@QAE@PAVClassData@@@Z
HUDElemental::HUDElemental(ClassData* classData) : HUDElement(classData) {}

// FUNCTION: 009062c0 ?RegisterClass@HUDElemental@sr@@SAXXZ
void HUDElemental::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDElemental", HUDElement::s_class, kClassGroupShadowrun, 532, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 009063c0 ?Load@HUDElemental@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDElemental::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_unknownB0);
    IO::ReadValue(stream, m_unknownB8);
    stream->ReadBytes(&m_unknownC0, sizeof(m_unknownC0));
    int count;
    IO::ReadValue(stream, count);
    m_bitmaps.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmaps.push_back(bitmap);
    }
}
}

// INLINE: 00906060 ??$IsA@VHUDElemental@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDElemental>() const;
