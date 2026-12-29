// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDReticle.cpp - the name comes from the class, the exe does not give the original one away.
// The crosshair, and the name of what the player aims at. The functions are at 0x0090bb30-0x0090df9f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDReticle.h"
#include "AdeptSoundManager.h"
#include "CameraManager.h"
#include "ControlsManager.h"
#include "Curve.h"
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
#include "SrWeapon.h"
#include "Stream.h"
#include "Tech.h"
#include "WeaponModel.h"
#include "XuiHudManager.h"

// The one of MathHelpers.h, which this file calls.
float Interpolate(float a, float b, float t);                          // 0x004a48c0

namespace sr
{
NodeClassData* HUDReticle::s_class;

static const unsigned short s_versions[] = { 0, 2, 3, 6, 7, 8, 9 };    // 0x00f5eeb4

// FUNCTION: 0090bb40 ?UnregisterClass@HUDReticle@sr@@SAXXZ
void HUDReticle::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

static __forceinline void SetRectangle(CornerPoints& corners, float x1, float y1, float x2, float y2)
{
    corners.m_points[0].x = x1;
    corners.m_points[0].y = y1;
    corners.m_points[1].x = x2;
    corners.m_points[1].y = y1;
    corners.m_points[2].x = x2;
    corners.m_points[2].y = y2;
    corners.m_points[3].x = x1;
    corners.m_points[3].y = y2;
}

// Each corner has two bars: below right, above left, above right and below left.
// FUNCTION: 0090bbb0 ?DrawCorners@HUDReticle@sr@@AAEXMMMABUVec4@@@Z
void HUDReticle::DrawCorners(float distance, float width, float length, const Vec4& color)
{
    HudRenderer* renderer = g_hudRenderer;
    if (length > distance)
        length = distance;
    Vec2 middle;
    m_window->LayoutPoint(m_bitmapPlace, 0, 0, middle);
    Vec2 corner;
    HudDrawItem* item;
    CornerPoints corners;
    float x, y, x2;
    corner.x = middle.x + distance;
    corner.y = middle.y + distance;
    item = renderer->NewItem();
    x = corner.x - width;
    y = corner.y - length;
    SetRectangle(corners, x, y, corner.x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    item = renderer->NewItem();
    float end0 = corner.x - length;
    y = corner.y - width;
    SetRectangle(corners, end0, y, x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    corner.x = middle.x - distance;
    corner.y = middle.y - distance;
    item = renderer->NewItem();
    x2 = corner.x + width;
    y = corner.y + length;
    SetRectangle(corners, x2, y, corner.x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    item = renderer->NewItem();
    float end1 = corner.x + length;
    y = corner.y + width;
    SetRectangle(corners, end1, y, x2, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    corner.x = middle.x + distance;
    corner.y = middle.y - distance;
    item = renderer->NewItem();
    x = corner.x - width;
    y = corner.y + length;
    SetRectangle(corners, x, y, corner.x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    item = renderer->NewItem();
    float end2 = corner.x - length;
    y = corner.y + width;
    SetRectangle(corners, end2, y, x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    corner.x = middle.x - distance;
    corner.y = middle.y + distance;
    item = renderer->NewItem();
    x2 = corner.x + width;
    y = corner.y - length;
    SetRectangle(corners, x2, y, corner.x, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
    item = renderer->NewItem();
    float end3 = corner.x + length;
    y = corner.y - width;
    SetRectangle(corners, end3, y, x2, corner.y);
    item->SetColored(corners, color, m_shaderBall2, m_window);
    renderer->AddItem(item);
}

// Each version has more members than the one before.
// FUNCTION: 0090c1a0 ?Load@HUDReticle@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDReticle::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.GetVersion() >= 2)
        stream->ReadBytes(&m_friendColor, sizeof(m_friendColor));
    else
        m_friendColor = Vec4::SecondBlue();
    stream->ReadBytes(&m_normalColor, sizeof(m_normalColor));
    stream->ReadBytes(&m_enemyColor, sizeof(m_enemyColor));
    IO::ReadValue(stream, m_ringWidth);
    IO::ReadValue(stream, m_spreadWidth);
    if (key.GetVersion() >= 3)
    {
        IO::ReadValue(stream, m_nameOffset);
        IO::ReadValue(stream, m_nameColor);
        IO::ReadValue(stream, m_nameDelay);
        IO::ReadValue(stream, m_nameFadeInTime);
        IO::ReadValue(stream, m_nameFadeOutTime);
    }
    else
    {
        m_nameOffset = Vec2::Zero();
        m_nameColor = 10;
        m_nameDelay = 0.0f;
        m_nameFadeInTime = 0.25f;
        m_nameFadeOutTime = 0.5f;
    }
    IO::ReadValue(stream, m_shaderBallId);
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, m_bitmapPlace);
        m_bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
    }
    else
        m_bitmap = HUDBitmap::Create((HandlePool)4);
    if (key.GetVersion() >= 7)
    {
        IO::ReadValue(stream, m_shaderBallId2);
        m_unknown10C = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown110 = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        IO::ReadValue(stream, m_unknown170);
        IO::ReadValue(stream, m_unknown174);
        IO::ReadValue(stream, m_unknown178);
        IO::ReadValue(stream, m_unknown17C);
        IO::ReadValue(stream, m_unknown180);
        IO::ReadValue(stream, m_unknown184);
        stream->ReadBytes(&m_unknown190, sizeof(m_unknown190));
        IO::ReadValue(stream, m_unknown1C0);
        IO::ReadValue(stream, m_unknown1C4);
        IO::ReadValue(stream, m_unknown1C8);
        IO::ReadValue(stream, m_unknown1CC);
        IO::ReadValue(stream, m_unknown1D0);
        IO::ReadValue(stream, m_unknown1D4);
        IO::ReadValue(stream, m_unknown1D8);
        stream->ReadBytes(&m_unknown1E0, sizeof(m_unknown1E0));
        stream->ReadBytes(&m_unknown1F0, sizeof(m_unknown1F0));
    }
    else
    {
        m_unknown10C = HUDBitmap::Create((HandlePool)4);
        m_unknown110 = HUDBitmap::Create((HandlePool)4);
    }
    if (key.GetVersion() >= 8)
    {
        stream->ReadBytes(&m_unknown200, sizeof(m_unknown200));
        IO::ReadValue(stream, m_unknown1A0);
        stream->ReadBytes(&m_unknown1B0, sizeof(m_unknown1B0));
        stream->ReadBytes(&m_unknown160, sizeof(m_unknown160));
        IO::ReadValue(stream, m_enemySound);
        IO::ReadValue(stream, m_leaveSound);
        stream->ReadBytes(&m_unknown210, sizeof(m_unknown210));
    }
    if (key.GetVersion() >= 9)
        IO::ReadValue(stream, m_unknown1A4);
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, Elemental::OnShaderBallLoaded, &m_requests);
    if (m_shaderBallId2 != g_noResource)
        IO::LoadShared(m_shaderBallId2, 0, this, &m_shaderBall2, Elemental::OnShaderBallLoaded, &m_requests);
}

// FUNCTION: 0090c690 ?Save@HUDReticle@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDReticle::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_friendColor, sizeof(m_friendColor));
        stream->WriteBytes(&m_normalColor, sizeof(m_normalColor));
        stream->WriteBytes(&m_enemyColor, sizeof(m_enemyColor));
        IO::WriteValue(stream, m_ringWidth);
        IO::WriteValue(stream, m_spreadWidth);
        IO::WriteValue(stream, m_nameOffset);
        IO::WriteValue(stream, m_nameColor);
        IO::WriteValue(stream, m_nameDelay);
        IO::WriteValue(stream, m_nameFadeInTime);
        IO::WriteValue(stream, m_nameFadeOutTime);
        IO::WriteValue(stream, m_shaderBallId);
        IO::WriteValue(stream, m_bitmapPlace);
        m_bitmap->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_shaderBallId2);
        m_unknown10C->SaveWithLength(stream, errors);
        m_unknown110->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_unknown170);
        IO::WriteValue(stream, m_unknown174);
        IO::WriteValue(stream, m_unknown178);
        IO::WriteValue(stream, m_unknown17C);
        IO::WriteValue(stream, m_unknown180);
        IO::WriteValue(stream, m_unknown184);
        stream->WriteBytes(&m_unknown190, sizeof(m_unknown190));
        IO::WriteValue(stream, m_unknown1C0);
        IO::WriteValue(stream, m_unknown1C4);
        IO::WriteValue(stream, m_unknown1C8);
        IO::WriteValue(stream, m_unknown1CC);
        IO::WriteValue(stream, m_unknown1D0);
        IO::WriteValue(stream, m_unknown1D4);
        IO::WriteValue(stream, m_unknown1D8);
        stream->WriteBytes(&m_unknown1E0, sizeof(m_unknown1E0));
        stream->WriteBytes(&m_unknown1F0, sizeof(m_unknown1F0));
        stream->WriteBytes(&m_unknown200, sizeof(m_unknown200));
        IO::WriteValue(stream, m_unknown1A0);
        stream->WriteBytes(&m_unknown1B0, sizeof(m_unknown1B0));
        stream->WriteBytes(&m_unknown160, sizeof(m_unknown160));
        IO::WriteValue(stream, m_enemySound);
        IO::WriteValue(stream, m_leaveSound);
        stream->WriteBytes(&m_unknown210, sizeof(m_unknown210));
        IO::WriteValue(stream, m_unknown1A4);
    }
}

static inline const float& GetHigh(const FloatRange& range) { return range.m_low < range.m_high ? range.m_high : range.m_low; }
static inline float Mix(float a, float b, float part) { return (1.0f - part) * a + part * b; }
static inline Vec2 Add(const Vec2& a, const Vec2& b) { return Vec2(a.x + b.x, a.y + b.y); }
static inline float GetPart(float low, float high, float value) { return (value - low) / (high - low); }

// For a sword only a picture, in the color for whom it would hit. For the other weapons a ring as wide as the view through the sight
// and, when the shots spread further than that, the four pieces around it. Below it the name of what the player aims at: after a delay
// it fades in, and it fades out before another one comes. Tech 16 is the smartlink: it has a second ring and sounds.
// FUNCTION: 0090c9c0 ?Draw@HUDReticle@sr@@UAEXXZ
void HUDReticle::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    const ObjectHandle<Weapon>* hand = biped->GetWeaponInHand();
    if (!hand)
        return;
    Weapon* weapon = hand->LookUp();
    if (!weapon || biped->IsPartlySmoke())
        return;
    Vec2 scale;
    scale.Set(g_hudScale);
    Vec2 middle;
    WeaponModel* model = weapon->GetWeaponModelByCall();
    CameraManager* camera = player->GetCamera().Get();
    ControlsManager* controls = player->GetControls().Get();
    HudRenderer* renderer = g_hudRenderer;
    bool isWide = false;
    float angle = model->m_unknown3AC;
    bool hasDot = controls->IsMouseAndKeyboard();
    Tech* smartlink = biped->GetTech(16);
    Vec4 color;
    if (weapon->CannotShoot() && weapon->GetMaxReserve() < 5)
    {
        Biped* target = weapon->FindStrikeTarget();
        if (smartlink && smartlink->IsOn() && g_xuiHudManager)
            g_xuiHudManager->SetSmartlinkOnEnemy(target && target->GetTeam().IsEnemy(biped->GetTeam()));
        if (target)
        {
            if (target->GetTeam().IsEnemy(biped->GetTeam()))
                color = m_enemyColor;
            else
                color = m_friendColor;
        }
        else
            color = m_normalColor;
    }
    else
    {
        if (camera->m_isOnTarget || (camera->m_unknownF4 && camera->m_unknown106 && (!model->m_unknown344 || model->m_unknown394 > 0.0f)))
        {
            if (smartlink && smartlink->IsOn() && g_xuiHudManager)
                g_xuiHudManager->SetSmartlinkOnEnemy(camera->m_isOnEnemy);
            if (camera->m_isOnEnemy)
            {
                color = m_enemyColor;
                if (!m_wasOnEnemy && smartlink && smartlink->IsOn())
                {
                    if (g_soundManager)
                        g_soundManager->Play(m_enemySound.GetText(), 0);
                    m_wasOnEnemy = true;
                    m_hasLeftEnemy = false;
                    m_enemyTime = g_gameClock->GetExactTime();
                }
                goto draw;
            }
            color = m_friendColor;
            isWide = true;
        }
        else
        {
            if (smartlink && smartlink->IsOn() && g_xuiHudManager)
                g_xuiHudManager->SetSmartlinkOnEnemy(false);
            color = m_normalColor;
        }
        if (m_wasOnEnemy)
        {
            if (g_soundManager)
                g_soundManager->Play(m_leaveSound.GetText(), 0);
            m_hasLeftEnemy = true;
            m_enemyTime = g_gameClock->GetExactTime();
        }
        m_wasOnEnemy = false;
    }
draw:
    if (m_bitmap->HasShaderBall() && weapon->CannotShoot() && weapon->GetMaxReserve() < 5)
    {
        Vec2 place;
        m_window->LayoutPoint(m_bitmapPlace, 0, 0, place);
        m_bitmap->Draw(place, scale, color, 0, 0, m_window, -1.0f);
    }
    else
    {
        Vec4 ringColor(color);
        if (model->m_curve6)
        {
            float steadiness = weapon->GetSteadiness();
            if (steadiness < 0.0f)
                steadiness = 0.0f;
            else if (steadiness > 100.0f)
                steadiness = 100.0f;
            float part = steadiness / 100.0f;
            float opacity = ((PixelStorm::Curve*)model->m_curve6)->Evaluate(1.0f - part);
            ringColor.w = ringColor.w * opacity + (1.0f - opacity) * 0.0f;
        }
        Vec2 size = m_window->GetSize();
        Vec2 origin = m_window->GetOrigin();
        middle.x = size.x * 0.5f + origin.x - 0.5f;
        middle.y = size.y * 0.5f + origin.y - 0.5f;
        float radius = (float)tan((double)angle) * 0.57537836f * size.x;
        HudDrawItem* item = renderer->NewItem();
        float width = m_ringWidth;
        if (isWide && m_ringWidth * 2.0 + radius > 0.1)
            width *= 2.0;
        item->SetRing(middle, 0.0f, 1.0f, radius, width + radius, ringColor, m_shaderBall, m_window);
        renderer->AddItem(item);
        if (smartlink && smartlink->IsOn())
        {
            item = renderer->NewItem();
            float inner = radius / 3.0f;
            item->SetRing(middle, 0.0f, 1.0f, inner, m_ringWidth + inner, ringColor, m_shaderBall, m_window);
            renderer->AddItem(item);
        }
        if (hasDot)
        {
            item = renderer->NewItem();
            item->SetRing(middle, 0.0f, 1.0f, 0.0f, 2.0f, ringColor, m_shaderBall, m_window);
            renderer->AddItem(item);
        }
        FloatRange x(0.0f, 0.0f), y(0.0f, 0.0f);
        FloatRange worstX(0.0f, 0.0f), worstY(0.0f, 0.0f);
        weapon->GetCrosshairSize(x, y);
        weapon->GetWorstSpread(worstX, worstY);
        const float& highestX = GetHigh(x);
        const float& highestY = GetHigh(y);
        float spread = (model->m_unknown434 * highestY + model->m_unknown430 * highestX) * 0.5f;
        if (spread > angle)
        {
            float highX = tanf(GetHigh(worstX));
            float lowX = tanf(worstX.GetSmaller());
            float highY = tanf(GetHigh(worstY));
            float part = Interpolate(0.25f, 0.0625f, GetPart(angle, (highX - lowX + highY - (float)tan((double)worstY.GetSmaller())) * 0.25f, spread));
            if (part > 0.0f)
            {
                radius = tanf(spread) * 0.57537836f * size.x;
                for (int i = 0; i < 4; ++i)
                {
                    float start = (float)i * 0.25f + 0.125f - part * 0.5f;
                    item = renderer->NewItem();
                    item->SetRing(middle, start, start + part, radius, m_spreadWidth + radius, color, m_shaderBall, m_window);
                    renderer->AddItem(item);
                }
            }
        }
    }
    float elapsed;
    if (m_lastTime == 0.0)
        elapsed = 0.0f;
    else
        elapsed = (float)(g_gameClock->GetExactTime() - m_lastTime);
    m_lastTime = g_gameClock->GetExactTime();
    if (m_timeLeft > 0.0f)
    {
        m_timeLeft -= elapsed;
        m_timeLeft = m_timeLeft < 0.0f ? 0.0f : m_timeLeft;
    }
    const SharedWString& name = camera->m_aimedName;
    if (name != m_name.GetText())
    {
        switch (m_nameState)
        {
        case kNoName:
            m_nameState = kNameWaiting;
            m_timeLeft = m_nameDelay;
            m_name = name;
            break;
        case kNameWaiting:
            if (!(name != L""))
                m_nameState = kNoName;
            else
                m_timeLeft = m_nameDelay;
            m_name = name;
            break;
        case kNameFadingIn:
        case kNameShown:
            m_nameState = kNameFadingOut;
            m_timeLeft = (1.0f - m_timeLeft / m_nameFadeInTime) * m_nameFadeOutTime;
            break;
        case kNameFadingOut:
            if (m_timeLeft == 0.0f)
            {
                if (!(name != L""))
                    m_nameState = kNoName;
                else
                {
                    m_nameState = kNameWaiting;
                    m_timeLeft = m_nameDelay;
                }
                m_name = name;
            }
            break;
        }
    }
    else
    {
        switch (m_nameState)
        {
        case kNameWaiting:
            if (m_timeLeft == 0.0f)
            {
                m_timeLeft = m_nameFadeInTime;
                m_nameState = kNameFadingIn;
            }
            break;
        case kNameFadingIn:
            if (m_timeLeft == 0.0f)
                m_nameState = kNameShown;
            break;
        case kNameFadingOut:
            m_timeLeft = (m_timeLeft / m_nameFadeOutTime) * m_nameFadeInTime;
            m_nameState = kNameFadingIn;
            break;
        }
    }
    float opacity = 0.0f;
    switch (m_nameState)
    {
    case kNoName:
    case kNameWaiting:
        opacity = 0.0f;
        break;
    case kNameFadingIn:
        opacity = Mix(1.0f, 0.0f, m_timeLeft / m_nameFadeInTime);
        break;
    case kNameShown:
        opacity = 1.0f;
        break;
    case kNameFadingOut:
        opacity = Mix(0.0f, 1.0f, m_timeLeft / m_nameFadeOutTime);
        break;
    default:
        break;
    }
    if (opacity != 0.0f)
    {
        Vec2 place;
        GetPlace(place);
        Vec2 namePlace = Add(m_nameOffset, place);
        const Vec4& nameColor = m_window->GetColor(m_nameColor);
        color = nameColor;
        color.w *= opacity;
        m_window->DrawText(6, namePlace, m_name, color, 2, 1.0f);
    }
}

// FUNCTION: 0090d870 ??0HUDReticle@sr@@QAE@PAVClassData@@@Z
HUDReticle::HUDReticle(ClassData* classData) : HUDElement(classData)
{
    m_nameState = kNoName;
    m_timeLeft = 0.0f;
    m_lastTime = 0.0;
    m_bitmap = 0;
    m_unknown160 = Vec4::Blue();
    m_unknown1C0 = 32.0f;
    m_unknown1C4 = 128.0f;
    m_unknown1C8 = 6.0f;
    m_unknown1CC = 3.0f;
    m_unknown1D0 = 35.0f;
    m_unknown1D4 = 60.0f;
    m_unknown1D8 = 1.0f;
    m_unknown1E0 = Vec4::Red();
    m_unknown1E0.w = 0.0f;
    m_unknown1F0 = Vec4::Red();
    m_unknown200 = Vec4::Red();
    m_unknown200.w = 0.3f;
    m_unknown170 = 5.0f;
    m_unknown174 = 4.0f;
    m_unknown178 = 2.0f;
    m_unknown17C = 20.0f;
    m_unknown180 = 50.0f;
    m_unknown184 = 75.0f;
    m_unknown190 = Vec4::Blue();
    m_wasOnEnemy = false;
    m_hasLeftEnemy = false;
    m_unknown1B0 = Vec4::Blue();
    m_unknown1B0.w = 0.5f;
    m_unknown1A0 = 150.0f;
    m_unknown1A4 = 150.0f;
    m_unknown210 = Vec4::Red();
}

// FUNCTION: 0090dcf0 ?GetNumber@HUDReticle@sr@@UAEHXZ
int HUDReticle::GetNumber() { return 12; }

// FUNCTION: 0090dd00 ?Create@HUDReticle@sr@@CAPAV12@W4HandlePool@@@Z
HUDReticle* HUDReticle::Create(HandlePool pool) { return new (pool) HUDReticle(s_class); }

// FUNCTION: 0090dd30 ??1HUDReticle@sr@@UAE@XZ
// FUNCTION: 0090df70 ??_GHUDReticle@sr@@UAEPAXI@Z
HUDReticle::~HUDReticle()
{
    m_requests.Clear();
    m_bitmap->Release();
    m_unknown10C->Release();
    m_unknown110->Release();
}

// FUNCTION: 0090de70 ?RegisterClass@HUDReticle@sr@@SAXXZ
void HUDReticle::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDReticle", HUDElement::s_class, kClassGroupShadowrun, 447, 10, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// INLINE: 0090bba0 ??$IsA@VHUDReticle@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDReticle>() const;

// INLINE: 0090bb30 ?GetOrigin@HUDWindow@sr@@QBEABUVec2@@XZ
// INLINE: 0090bb60 ?GetSmaller@FloatRange@@QBEABMXZ
// INLINE: 0090bb80 ?HasShaderBall@HUDBitmap@sr@@QBE_NXZ
// Full blue with an opacity of 1, the second copy in the exe.
// INLINE: 0090c150 ?SecondBlue@Vec4@@SAABU1@XZ
// INLINE: 0090c970 ?GetSteadiness@Weapon@sr@@QBEMXZ
