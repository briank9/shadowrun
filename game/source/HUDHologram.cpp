// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDHologram.cpp - the name comes from the class, the exe does not give the original one away.
// The mark over the own hologram. The functions are at 0x00908f10-0x0090989f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDHologram.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "Hologram.h"
#include "HologramModel.h"
#include "HUDBitmap.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "SharedWString.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDHologram::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ed04

// FUNCTION: 00908f10 ?UnregisterClass@HUDHologram@sr@@SAXXZ
void HUDHologram::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00908f40 ?Save@HUDHologram@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDHologram::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_color, sizeof(m_color));
        IO::WriteValue(stream, m_bitmapPlace);
        IO::WriteValue(stream, m_unknownC8);
        IO::WriteValue(stream, m_textPlace);
        IO::WriteValue(stream, m_unknownD8);
        IO::WriteValue(stream, m_unknownE0);
        IO::WriteValue(stream, m_unknownE8);
        IO::WriteValue(stream, m_unknownEC);
        IO::WriteValue(stream, m_unknownF0);
        int count = m_bitmaps.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_bitmaps[i]->SaveWithLength(stream, errors);
        count = m_unknown104.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_unknown104[i]->SaveWithLength(stream, errors);
    }
}

// Tech 13 is the hologram. Only when its time is limited: a picture and the seconds that are left with one more digit.
// FUNCTION: 009090b0 ?Draw@HUDHologram@sr@@UAEXXZ
void HUDHologram::Draw()
{
    Vec2 screen;
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    Hologram* hologram = (Hologram*)biped->GetTech(13);
    if (!hologram)
        return;
    if (!hologram->IsA(Hologram::s_class))
        return;
    HologramModel* model = ((const NodeReference<HologramModel>&)hologram->GetModelReference()).GetByCall();
    Elemental::Camera* view = player->GetView(0);
    HudRenderer* renderer = g_hudRenderer;
    if (!model->m_isTimed)
        return;
    float time = hologram->GetTimeLeft();
    Vec3 position = hologram->GetPosition();
    if (!(time > 0.0f))
        return;
    Vec3 high, low;
    if (view->ProjectPointAsBox(position, low, high))
    {
        SharedWString text;
        int seconds = (int)time;
        Format(text, L"%d'%d", seconds, (int)((time - (float)seconds) * 10.0));
        screen = renderer->FromClipSpace(Vec2(high.x, high.y));
        Vec2 place;
        place.x = m_bitmapPlace.x + screen.x;
        place.y = m_bitmapPlace.y + screen.y;
        int count = m_bitmaps.size();
        for (int i = 0; i < count; i++)
            m_bitmaps[i]->Draw(place, m_window, -1.0f);
        place.x = m_textPlace.x + screen.x;
        place.y = m_textPlace.y + screen.y;
        Vec2 size;
        m_window->MeasureText(1, text, size, 1.0f);
        place.y = place.y - size.y;
        m_window->DrawText(1, place, text, m_color, 0, 1.0f);
    }
}

// FUNCTION: 00909360 ??1HUDHologram@sr@@UAE@XZ
// FUNCTION: 00909510 ??_GHUDHologram@sr@@UAEPAXI@Z
HUDHologram::~HUDHologram()
{
    int count = m_bitmaps.size();
    for (int i = 0; i < count; i++)
        m_bitmaps[i]->Release();
    count = m_unknown104.size();
    for (int i = 0; i < count; i++)
        m_unknown104[i]->Release();
}

// FUNCTION: 00909490 ?GetNumber@HUDHologram@sr@@UAEHXZ
int HUDHologram::GetNumber() { return 9; }

// FUNCTION: 00909540 ?Create@HUDHologram@sr@@CAPAV12@W4HandlePool@@@Z
HUDHologram* HUDHologram::Create(HandlePool pool) { return new (pool) HUDHologram(s_class); }

// FUNCTION: 009094a0 ??0HUDHologram@sr@@QAE@PAVClassData@@@Z
HUDHologram::HUDHologram(ClassData* classData) : HUDElement(classData) {}

// FUNCTION: 00909570 ?RegisterClass@HUDHologram@sr@@SAXXZ
void HUDHologram::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDHologram", HUDElement::s_class, kClassGroupShadowrun, 453, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00909670 ?Load@HUDHologram@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDHologram::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_color, sizeof(m_color));
    IO::ReadValue(stream, m_bitmapPlace);
    IO::ReadValue(stream, m_unknownC8);
    IO::ReadValue(stream, m_textPlace);
    IO::ReadValue(stream, m_unknownD8);
    IO::ReadValue(stream, m_unknownE0);
    IO::ReadValue(stream, m_unknownE8);
    IO::ReadValue(stream, m_unknownEC);
    IO::ReadValue(stream, m_unknownF0);
    int count;
    int i;
    IO::ReadValue(stream, count);
    m_bitmaps.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmaps.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_unknown104.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown104.push_back(bitmap);
    }
}
}

// INLINE: 00908f30 ??$IsA@VHUDHologram@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDHologram>() const;
