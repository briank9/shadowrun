// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// HUDResurrection.cpp - the name comes from the class, the exe does not give the original one away.
// The marks over dead and dying friends for a player who can bring them back. The functions are at 0x009064e0-0x0090746f in the exe.
#include "GameMemory.h"
#include "HUDResurrection.h"
#include "AdeptGameType.h"
#include "ElementalCamera.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "SrAbilities.h"
#include "NamedObjectIterator.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDResurrection::s_class;

static const unsigned short s_versions[] = { 0, 4 };                   // 0x00f5eb64

// FUNCTION: 009064e0 ?UnregisterClass@HUDResurrection@sr@@SAXXZ
void HUDResurrection::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00906500 ?SetVisible@HUDResurrection@sr@@UAEX_N@Z
void HUDResurrection::SetVisible(bool isVisible)
{
    HUDElement::SetVisible(isVisible);
    if (isVisible)
        m_timeLeft = 0.0f;
}

// FUNCTION: 00906540 ?Save@HUDResurrection@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDResurrection::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_textPlace);
        IO::WriteValue(stream, m_bitmapPlace);
        IO::WriteValue(stream, m_unknownC0);
        stream->WriteBytes(&m_deadColor, sizeof(m_deadColor));
        stream->WriteBytes(&m_effectColor, sizeof(m_effectColor));
        stream->WriteBytes(&m_reviveColor, sizeof(m_reviveColor));
        IO::WriteValue(stream, m_blinkTime);
        IO::WriteValue(stream, m_maxDistance);
        {
            int count = m_deadBitmaps.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_deadBitmaps[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_effectBitmaps.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_effectBitmaps[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_reviveBitmaps.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_reviveBitmaps[i]->SaveWithLength(stream, errors);
        }
    }
}

// FUNCTION: 009066f0 ??1HUDResurrection@sr@@UAE@XZ
// FUNCTION: 009069c0 ??_GHUDResurrection@sr@@UAEPAXI@Z
HUDResurrection::~HUDResurrection()
{
    int count = m_deadBitmaps.size();
    for (int i = 0; i < count; i++)
        m_deadBitmaps[i]->Release();
    count = m_effectBitmaps.size();
    for (int i = 0; i < count; i++)
        m_effectBitmaps[i]->Release();
    count = m_reviveBitmaps.size();
    for (int i = 0; i < count; i++)
        m_reviveBitmaps[i]->Release();
}

// FUNCTION: 00906890 ?GetNumber@HUDResurrection@sr@@UAEHXZ
int HUDResurrection::GetNumber() { return 11; }

// FUNCTION: 009069f0 ?Create@HUDResurrection@sr@@CAPAV12@W4HandlePool@@@Z
HUDResurrection* HUDResurrection::Create(HandlePool pool) { return new (pool) HUDResurrection(s_class); }

// FUNCTION: 009068a0 ??0HUDResurrection@sr@@QAE@PAVClassData@@@Z
HUDResurrection::HUDResurrection(ClassData* classData) : HUDElement(classData)
{
    m_timeLeft = 0.0f;
    m_lastTime = 0.0;
    m_isBlinkOn = true;
    m_reviveColor = Vec4::Red();
}

// FUNCTION: 00906a20 ?RegisterClass@HUDResurrection@sr@@SAXXZ
void HUDResurrection::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDResurrection", HUDElement::s_class, kClassGroupShadowrun, 528, 5, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// Goes through all objects with a name and looks for characters of the own team that lie on the ground or have a lasting effect. A
// picture, the distance and the name are drawn over each one that is on the screen and near enough. Only for a player whose character
// knows magic 6.
// FUNCTION: 00906b20 ?Draw@HUDResurrection@sr@@UAEXXZ
void HUDResurrection::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    double time = m_lastTime;
    float elapsed;
    if (time == 0.0)
        elapsed = 0.0f;
    else
    {
        time = g_gameClock->GetExactTime() - time;
        elapsed = (float)time;
    }
    m_lastTime = g_gameClock->GetExactTime();
    if (m_timeLeft > 0.0f)
    {
        m_timeLeft -= elapsed;
        m_timeLeft = m_timeLeft < 0.0f ? 0.0f : m_timeLeft;
    }
    else if (m_timeLeft == 0.0f && m_blinkTime > 0.0f)
    {
        m_isBlinkOn = !m_isBlinkOn;
        m_timeLeft = m_blinkTime;
    }
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* viewer = player->GetBiped().Get();
    if (!viewer)
        return;
    Resurrection* magic = (Resurrection*)viewer->GetMagic(6);
    if (!magic)
        return;
    const Adept::RootJointElement* viewerElement = viewer->GetElement();
    Vec3 origin;
    origin.x = viewerElement->GetWorldPlace().position.x;
    origin.y = viewerElement->GetWorldPlace().position.y;
    origin.z = viewerElement->GetWorldPlace().position.z;
    Elemental::Camera* view = player->GetView(0);
    HudRenderer* renderer = g_hudRenderer;
    Adept::GameType* game = g_gameType;
    NamedObjects* objects = g_namedObjects;
    NamedObjectIterator i(0);
    objects->Start(i);
    for (; !i.IsAtEnd(); ++i)
    {
        Biped* biped = (Biped*)i.GetObject().Get();
        if (!biped || !biped->IsA(Biped::s_class) || biped == viewer)
            continue;
        srPlayer* owner = biped->GetPlayer().Get();
        if (owner && game->MayRespawn(owner))
            continue;
        BipedModel* model = biped->GetBipedModel();
        if (!biped->IsLyingOrDying(model) && !(biped->HasLastingEffect() && m_isBlinkOn))
            continue;
        if (biped->IsUnknown989())
            continue;
        const Adept::RootJointElement* element = biped->GetElement();
        Vec3 way;
        way.x = element->GetWorldPlace().position.x - origin.x;
        way.y = element->GetWorldPlace().position.y - origin.y;
        way.z = element->GetWorldPlace().position.z - origin.z;
        float distance = way.Length();
        if (m_maxDistance != 0.0f && !(distance <= m_maxDistance))
            continue;
        if (!viewer->GetTeam().IsAlly(biped->GetTeam()))
            continue;
        Vec3 place = biped->GetMarkerPosition(0);
        Vec3 clip, low;
        if (!view->ProjectPointAsBox(place, low, clip))
            continue;
        srPlayer* other = biped->GetPlayer().Get();
        if (!other)
            continue;
        Vec4 color;
        Bitmaps* bitmaps;
        if (biped->IsLyingOrDying(model))
        {
            color = m_deadColor;
            bitmaps = &m_deadBitmaps;
        }
        else if (magic->HasRevived(biped, viewer, 0))
        {
            color = m_reviveColor;
            bitmaps = &m_reviveBitmaps;
        }
        else
        {
            color = m_effectColor;
            bitmaps = &m_effectBitmaps;
        }
        Vec2 screen;
        screen = renderer->FromClipSpace(Vec2(clip.x, clip.y));
        Vec2 point;
        point.x = m_bitmapPlace.x + screen.x;
        point.y = m_bitmapPlace.y + screen.y;
        int count = bitmaps->size();
        for (int k = 0; k < count; k++)
            (*bitmaps)[k]->Draw(point, m_window, -1.0f);
        point.x = m_textPlace.x + screen.x;
        point.y = m_textPlace.y + screen.y;
        SharedWString text;
        Format(text, L"%.1fm", distance);
        Vec2 size;
        m_window->MeasureText(2, text, size, 1.0f);
        point.y -= size.y;
        m_window->DrawText(2, point, text, color, 0, 1.0f);
        m_window->MeasureText(2, other->m_name, size, 1.0f);
        point.y -= size.y - 4.0f;
        m_window->DrawText(2, point, other->m_name, color, 0, 1.0f);
    }
}

// FUNCTION: 009071a0 ?Load@HUDResurrection@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDResurrection::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_textPlace);
    IO::ReadValue(stream, m_bitmapPlace);
    IO::ReadValue(stream, m_unknownC0);
    stream->ReadBytes(&m_deadColor, sizeof(m_deadColor));
    stream->ReadBytes(&m_effectColor, sizeof(m_effectColor));
    if (key.GetVersion() >= 4)
        stream->ReadBytes(&m_reviveColor, sizeof(m_reviveColor));
    IO::ReadValue(stream, m_blinkTime);
    IO::ReadValue(stream, m_maxDistance);
    int count;
    IO::ReadValue(stream, count);
    m_deadBitmaps.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_deadBitmaps.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_effectBitmaps.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_effectBitmaps.push_back(bitmap);
    }
    if (key.GetVersion() >= 4)
    {
        IO::ReadValue(stream, count);
        m_reviveBitmaps.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_reviveBitmaps.push_back(bitmap);
        }
    }
}
}

// INLINE: 00906530 ??$IsA@VHUDResurrection@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDResurrection>() const;
