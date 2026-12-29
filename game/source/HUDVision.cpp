// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDVision.cpp - the name comes from the class, the exe does not give the original one away.
// The flash and the marks of the enhanced vision. The functions are at 0x009098a0-0x0090af1f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDVision.h"
#include "ElementalCamera.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HudRenderer.h"
#include "HUDVisionCalls.h"
#include "HUDWindow.h"
#include "SharedWString.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "VisionModel.h"

namespace sr
{
NodeClassData* HUDVision::s_class;

static const unsigned short s_versions[] = { 0, 2, 3, 6, 7 };          // 0x00f5ed98

// FUNCTION: 009098a0 ?UnregisterClass@HUDVision@sr@@SAXXZ
void HUDVision::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 009098c0 ?SetVisible@HUDVision@sr@@UAEX_N@Z
void HUDVision::SetVisible(bool isVisible)
{
    HUDElement::SetVisible(isVisible);
    if (isVisible)
    {
        m_flashState = kFlashOver;
        m_timeLeft = 0.0f;
    }
}

// The flash color comes with the next Draw.
// FUNCTION: 009098f0 ?StartFlash@HUDVision@sr@@QAEXXZ
void HUDVision::StartFlash()
{
    m_flashState = kFlashBeginning;
    m_timeLeft = 0.0f;
}

// The flash is over at once.
// FUNCTION: 00909910 ?StopFlash@HUDVision@sr@@QAEXXZ
void HUDVision::StopFlash()
{
    m_flashState = kFlashOver;
    m_timeLeft = 0.0f;
}

// FUNCTION: 009099c0 ?Save@HUDVision@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDVision::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_flashColor, sizeof(m_flashColor));
        stream->WriteBytes(&m_strongColor0, sizeof(m_strongColor0));
        stream->WriteBytes(&m_weakColor0, sizeof(m_weakColor0));
        stream->WriteBytes(&m_strongColor2, sizeof(m_strongColor2));
        stream->WriteBytes(&m_weakColor2, sizeof(m_weakColor2));
        stream->WriteBytes(&m_strongColor1, sizeof(m_strongColor1));
        stream->WriteBytes(&m_weakColor1, sizeof(m_weakColor1));
        IO::WriteValue(stream, m_fadeInTime);
        IO::WriteValue(stream, m_flashTime);
        IO::WriteValue(stream, m_fadeOutTime);
        IO::WriteValue(stream, m_textPlace);
        IO::WriteValue(stream, m_bitmapPlace);
        IO::WriteValue(stream, m_textOffset);
        IO::WriteValue(stream, m_minDistance);
        {
            int count = m_nearBitmaps.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_nearBitmaps[i]->SaveWithLength(stream, errors);
        }
        IO::WriteValue(stream, m_unknown144);
        {
            int count = m_farBitmaps.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_farBitmaps[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_farBitmaps0.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_farBitmaps0[i]->SaveWithLength(stream, errors);
        }
    }
}

// FUNCTION: 0090a720 ??1HUDVision@sr@@UAE@XZ
// FUNCTION: 0090a980 ??_GHUDVision@sr@@UAEPAXI@Z
HUDVision::~HUDVision()
{
    int count = m_nearBitmaps.size();
    for (int i = 0; i < count; i++)
        m_nearBitmaps[i]->Release();
    count = m_farBitmaps.size();
    for (int i = 0; i < count; i++)
        m_farBitmaps[i]->Release();
    count = m_farBitmaps0.size();
    for (int i = 0; i < count; i++)
        m_farBitmaps0[i]->Release();
}

// FUNCTION: 0090a8c0 ?GetNumber@HUDVision@sr@@UAEHXZ
int HUDVision::GetNumber() { return 14; }

// FUNCTION: 0090a9b0 ?Create@HUDVision@sr@@CAPAV12@W4HandlePool@@@Z
HUDVision* HUDVision::Create(HandlePool pool) { return new (pool) HUDVision(s_class); }

// FUNCTION: 0090a8d0 ??0HUDVision@sr@@QAE@PAVClassData@@@Z
HUDVision::HUDVision(ClassData* classData) : HUDElement(classData), m_flashState(kFlashOver), m_timeLeft(0.0f), m_lastTime(0.0) {}

// FUNCTION: 0090a9e0 ?RegisterClass@HUDVision@sr@@SAXXZ
void HUDVision::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDVision", HUDElement::s_class, kClassGroupShadowrun, 449, 8, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// Older versions have fixed places.
// FUNCTION: 0090aae0 ?Load@HUDVision@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDVision::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_flashColor, sizeof(m_flashColor));
    stream->ReadBytes(&m_strongColor0, sizeof(m_strongColor0));
    stream->ReadBytes(&m_weakColor0, sizeof(m_weakColor0));
    stream->ReadBytes(&m_strongColor2, sizeof(m_strongColor2));
    stream->ReadBytes(&m_weakColor2, sizeof(m_weakColor2));
    stream->ReadBytes(&m_strongColor1, sizeof(m_strongColor1));
    stream->ReadBytes(&m_weakColor1, sizeof(m_weakColor1));
    IO::ReadValue(stream, m_fadeInTime);
    IO::ReadValue(stream, m_flashTime);
    IO::ReadValue(stream, m_fadeOutTime);
    if (key.GetVersion() >= 3)
    {
        IO::ReadValue(stream, m_textPlace);
        IO::ReadValue(stream, m_bitmapPlace);
        IO::ReadValue(stream, m_textOffset);
        IO::ReadValue(stream, m_minDistance);
        int count;
        IO::ReadValue(stream, count);
        m_nearBitmaps.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_nearBitmaps.push_back(bitmap);
        }
    }
    else
    {
        m_textPlace = Vec2(10.0f, -5.0f);
        m_bitmapPlace = Vec2(5.0f, -3.0f);
        m_textOffset = Vec2::Zero();
        m_minDistance = 5.0f;
    }
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, m_unknown144);
        int count;
        IO::ReadValue(stream, count);
        m_farBitmaps.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_farBitmaps.push_back(bitmap);
        }
    }
    if (key.GetVersion() >= 7)
    {
        int count;
        IO::ReadValue(stream, count);
        m_farBitmaps0.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_farBitmaps0.push_back(bitmap);
        }
    }
}
}

// INLINE: 009099b0 ??$IsA@VHUDVision@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDVision>() const;

// Adds the other vector to this one.
// INLINE: 00909930 ?Move@Vec2@@QAEAAU1@ABU1@@Z
// INLINE: 00909970 ?SetScaled@Vec2@@QAEAAU1@ABU1@M@Z
