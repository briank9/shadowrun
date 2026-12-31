// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDHit.cpp - the name comes from the class, the exe does not give the original one away.
// The marks for the hits that the player takes. The functions are at 0x0090af20-0x0090bb2f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDHit.h"
#include "DirectionalHit.h"
#include "ElementalRequests.h"
#include "ErrorList.h"
#include "FloatRange.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HudDrawItem.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "Requests.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001

namespace sr
{
NodeClassData* HUDHit::s_class;

static const unsigned short s_versions[] = { 0, 4, 5, 6 };             // 0x00f5ee24

// FUNCTION: 0090af20 ?UnregisterClass@HUDHit@sr@@SAXXZ
void HUDHit::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Older versions have no pictures.
// FUNCTION: 0090af50 ?Load@HUDHit@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDHit::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_shaderBallId);
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, Elemental::OnShaderBallLoaded, &m_requests);
    if (key.GetVersion() >= 4)
    {
        m_bitmap1 = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmap2 = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
    }
    else
    {
        m_bitmap1 = 0;
        m_bitmap2 = 0;
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_maxAngle);
        IO::ReadValue(stream, m_radius);
    }
    if (key.GetVersion() >= 6)
    {
        m_bitmap3 = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmap4 = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        IO::ReadValue(stream, m_maxAngle2);
        IO::ReadValue(stream, m_radius2);
    }
    else
    {
        m_bitmap3 = 0;
        m_bitmap4 = 0;
    }
}

// FUNCTION: 0090b0c0 ?Save@HUDHit@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDHit::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_shaderBallId);
        m_bitmap1->SaveWithLength(stream, errors);
        m_bitmap2->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_maxAngle);
        IO::WriteValue(stream, m_radius);
        m_bitmap3->SaveWithLength(stream, errors);
        m_bitmap4->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_maxAngle2);
        IO::WriteValue(stream, m_radius2);
    }
}

static inline void Rotate(Vec2& result, const Vec2& v, float cosine, float sine)
{
    float x = v.x;
    float y = v.y;
    result.x = cosine * x - sine * y;
    result.y = cosine * y + sine * x;
}

// The shader over the whole window. Then for each of the four last hits a picture on a circle around the middle, turned to the middle,
// that fades away. The first time a hit is drawn, it gets its random angle.
// FUNCTION: 0090b180 ?Draw@HUDHit@sr@@UAEXXZ
void HUDHit::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    HudRenderer* renderer = g_hudRenderer;
    HudDrawItem* item = renderer->NewItem();
    Vec2 size;
    size.Set(m_window->GetSize());
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 corners[4] = { Vec2(0.0f, 0.0f), Vec2(size.x, 0.0f), Vec2(size.x, size.y), Vec2(0.0f, size.y) };
    item->SetPictureAlone((const CornerPoints&)corners, m_shaderBall, m_window);
    renderer->AddItem(item);
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (player->GetCameras().GetCount() > 0)
        player->GetCameras()[0].Get();
    Matrix4x3 place = biped->GetTransform();
    int number = player->GetNumber();
    float now = (float)g_gameClock->GetExactTime();
    for (int i = 0; i < 4; ++i)
    {
        DirectionalHit* hit = GetDirectionalHit(number, i);
        if (!(fabsf(hit->m_duration) <= g_shortestTime) && !(now - hit->m_time >= hit->m_duration))
        {
            if (hit->m_angle < -99.0f)
            {
                if (hit->m_usesSecondBitmap)
                    hit->m_angle = GetRandomFloat(-m_maxAngle2, m_maxAngle2);
                else
                    hit->m_angle = GetRandomFloat(-m_maxAngle, m_maxAngle);
            }
            Vec3 normal = hit->m_direction;
            Vec3 direction = normal;
            direction.x = -direction.x;
            if (normal.z >= 0.86)
                direction.x = direction.x / fabsf(direction.x);
            float angle = direction.x != 0.0f ? atan2f(direction.y, direction.x)
                                              : (direction.y >= 0.0f ? 1.57079633f : -1.57079633f);
            const Vec2& zero = Vec2::Zero();
            bool isSecond = hit->m_usesSecondBitmap;
            float radius = isSecond ? m_radius2 : m_radius;
            angle += hit->m_angle;
            Vec2 middle;
            middle.Set(zero);
            middle.y = sinf(angle) * radius;
            HUDWindow* window = m_window;
            float right = cosf(angle) * radius;
            middle.x = right + window->GetCenter().x;
            middle.y = window->GetCenter().y + middle.y;
            float x, y;
            if (isSecond)
            {
                x = m_bitmap4->GetSize().y * 0.5 * scale.x;
                y = m_bitmap4->GetSize().x * 0.5 * scale.y;
            }
            else
            {
                x = m_bitmap2->GetSize().y * 0.5 * scale.x;
                y = m_bitmap2->GetSize().x * 0.5 * scale.y;
            }
            Vec2 cornerA;
            cornerA.x = -x;
            cornerA.y = -y;
            Vec2 cornerB;
            cornerB.x = -x;
            cornerB.y = y;
            Vec2 cornerC;
            cornerC.x = x;
            cornerC.y = y;
            Vec2 cornerD;
            cornerD.x = x;
            cornerD.y = -y;
            float rotation = angle + 3.14159265f;
            float sine = sinf(rotation), cosine = cosf(rotation);
            Vec2 a;
            Rotate(a, cornerA, cosine, sine);
            Vec2 b;
            Rotate(b, cornerB, cosine, sine);
            Vec2 c;
            Rotate(c, cornerC, cosine, sine);
            Vec2 d;
            Rotate(d, cornerD, cosine, sine);
            a.Move(middle);
            b.Move(middle);
            c.Move(middle);
            d.Move(middle);
            float part = 0.0f;
            if (!(fabsf(hit->m_duration) <= g_shortestTime))
            {
                part = (now - hit->m_time) / hit->m_duration;
                if (part > 1.0f)
                    part = 1.0f;
            }
            Vec4 color = hit->m_hudColor;
            color.w = (1.0 - part) * color.w + part * 0.0;
            if (isSecond)
                m_bitmap4->DrawCorners(a, b, c, d, color, window, -1.0f);
            else
                m_bitmap2->DrawCorners(a, b, c, d, color, window, -1.0f);
        }
    }
}

// FUNCTION: 0090b890 ??0HUDHit@sr@@QAE@PAVClassData@@@Z
HUDHit::HUDHit(ClassData* classData)
    : HUDElement(classData), m_maxAngle(0.0f), m_radius(103.0f), m_maxAngle2(0.0f),
      m_radius2(103.0f)
{
}

// FUNCTION: 0090b900 ?GetNumber@HUDHit@sr@@UAEHXZ
int HUDHit::GetNumber() { return 8; }

// FUNCTION: 0090b910 ?Create@HUDHit@sr@@CAPAV12@W4HandlePool@@@Z
HUDHit* HUDHit::Create(HandlePool pool) { return new (pool) HUDHit(s_class); }

// FUNCTION: 0090b940 ??1HUDHit@sr@@UAE@XZ
// FUNCTION: 0090bb00 ??_GHUDHit@sr@@UAEPAXI@Z
HUDHit::~HUDHit()
{
    if (m_bitmap1)
        m_bitmap1->Release();
    if (m_bitmap2)
        m_bitmap2->Release();
    if (m_bitmap3)
        m_bitmap3->Release();
    if (m_bitmap4)
        m_bitmap4->Release();
    m_requests.Clear();
}

// FUNCTION: 0090ba00 ?RegisterClass@HUDHit@sr@@SAXXZ
void HUDHit::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDHit", HUDElement::s_class, kClassGroupShadowrun, 516, 7, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// INLINE: 0090af40 ??$IsA@VHUDHit@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDHit>() const;
