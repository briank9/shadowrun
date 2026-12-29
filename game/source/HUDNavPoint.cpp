// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDNavPoint.cpp - the name comes from the class, the exe does not give the original one away.
// The markers in the world. The functions are at 0x008fccf0-0x00901a87 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDNavPoint.h"
#include "BipedModel.h"
#include "CameraManager.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDWindow.h"
#include "ElementalCamera.h"
#include "HudRenderer.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "SrSeenCharacter.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "WeaponModel.h"

namespace sr
{
NodeClassData* HUDNavPoint::s_class;
int HUDNavPoint::s_nameMode;

static const unsigned short s_versions[] = { 0, 4, 5, 6, 7 };          // 0x00f5e8c0

// The same as in GhostModel.cpp.
inline const Vec4& GetWhite()
{
    static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);                   // 0x01279af0
    return white;
}

// FUNCTION: 008fccf0 ?UnregisterClass@HUDNavPoint@sr@@SAXXZ
void HUDNavPoint::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008fdd60 ?Save@HUDNavPoint@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDNavPoint::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_arrow->SaveWithLength(stream, errors);
        int count = m_looks.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
        {
            int kind = i;
            IO::WriteValue(stream, kind);
            Look* look = m_looks[i];
            IO::WriteValue(stream, look->m_textPlace);
            IO::WriteValue(stream, look->m_place);
            int numBitmaps = look->m_bitmaps.size();
            IO::WriteValue(stream, numBitmaps);
            for (int k = 0; k < numBitmaps; k++)
                look->m_bitmaps[k]->SaveWithLength(stream, errors);
        }
        stream->WriteBytes(&m_nameColor, sizeof(m_nameColor));
        IO::WriteValue(stream, m_nameFont);
        m_friendIcon->SaveWithLength(stream, errors);
        m_activeIcon->SaveWithLength(stream, errors);
        m_idleIcon->SaveWithLength(stream, errors);
        stream->WriteBytes(&m_activeColor, sizeof(m_activeColor));
        stream->WriteBytes(&m_activeColor2, sizeof(m_activeColor2));
        stream->WriteBytes(&m_idleColor, sizeof(m_idleColor));
        IO::WriteValue(stream, m_pulsePeriod);
        IO::WriteValue(stream, m_pulseDuration);
        IO::WriteValue(stream, m_radius);
    }
}

// The name stands over the head of each character that the player may know about. Above it is an icon: for an ally whose time at
// Player+0x120 is new, and for the enemy in the crosshair when the weapon in hand has the switch at +0x4cc. That one is another icon
// while IsCharacterSeen of the enemy is true for the viewer, and it changes its color at the start of that.
// ORIGINAL BUG: the test whether the place is off the screen asks for all four sides at once, so it is never true.
// FUNCTION: 008fe360 ?DrawNames@HUDNavPoint@sr@@AAEXXZ
void HUDNavPoint::DrawNames()
{
    bool isSpectator = false;
    humanPlayer* player = m_window->GetPlayer().LookUp();
    Elemental::Camera* view = player->GetCameras().GetCount() > 0 ? (Elemental::Camera*)player->GetCameras()[0].Get() : 0;
    bool isTargetMarked = false;
    if (!view)
        return;
    HudRenderer* renderer = g_hudRenderer;
    CameraManager* camera = player->GetCamera().Get();
    if (!camera)
        return;
    Biped* viewer;
    if (player->IsDead())
    {
        isSpectator = true;
        viewer = camera->GetWatched();
    }
    else
    {
        viewer = player->GetBiped().Get();
        if (viewer->GetWeaponInHand())
        {
            Weapon* weapon = viewer->GetWeaponInHand()->Get();
            if (weapon)
                isTargetMarked = ((const NodeReference<WeaponModel>&)weapon->GetModelReference()).GetByCall()->GetUnknown4CC();
        }
    }
    Elemental::Bounds bounds;
    srPlayer::SeenVector::iterator end = player->m_seenCharacters.end();
    for (srPlayer::SeenVector::iterator i = player->m_seenCharacters.begin(); i != end; ++i)
    {
        Biped* biped = (*i)->m_character.LookUp();
        if (!biped || biped == viewer)
            continue;
        bool isShown = false;
        bool isAlly = false;
        bool isTarget = false;
        bool seesViewer = false;
        double seenSince = -1.0;
        if ((*i)->IsSeen())
        {
            isAlly = biped->GetTeam().IsAlly(viewer->GetTeam());
            isTarget = biped->GetTeam().IsEnemy(viewer->GetTeam());
            Adept::Entity* aimed = camera->GetAimedObject().Get();
            if (!aimed || !aimed->IsA(Biped::s_class) || aimed != biped)
                isTarget = false;
            if (aimed && aimed->IsA(Object::s_class))
            {
                Object* object = (Object*)aimed;
                if (object->IsDead(object->GetModelByCall()) || (*i)->m_direction.m_unknown00[3] > 900.0)
                    isTarget = false;
            }
            srPlayer* other = biped->GetPlayer().Get();
            if (other)
            {
                seesViewer = other->IsCharacterSeen(viewer);
                seenSince = other->GetTimeSeenSince(viewer);
            }
        }
        switch (s_nameMode)
        {
        case kNamesForSpectators:
            if (player->IsDead())
            {
                if ((*i)->IsSeen())
                    isShown = true;
                if (biped->GetTeam().IsEnemy(player->GetTeam()))
                    isShown = false;
            }
            else
                isShown = false;
            break;
        case kNamesOfSeen:
            if ((*i)->IsSeen() || (*i)->IsShown())
                isShown = true;
            if (biped->IsDead(biped->GetBipedModel()))
                isShown = false;
            if (isSpectator)
                isShown = true;
            if (biped->GetTeam().IsEnemy(player->GetTeam()))
                isShown = false;
            break;
        case kNamesOfAllSeen:
            isShown = true;
            if (!(*i)->m_isSeen && !(*i)->m_isShownByVision)
                isShown = false;
            if (biped->IsDead(biped->GetBipedModel()))
                isShown = false;
            break;
        }
        SharedWString name;
        srPlayer* owner = biped->GetPlayer().Get();
        if (!owner)
            name = *biped->GetPlayerName();
        else
            name = owner->m_name;
        Vec3 head(0, 0, 0);
        const Adept::RootJointElement* element = biped->GetElement();
        bounds = element->GetWorldBounds();
        head = (const Vec3&)bounds.m_ball;
        head.y += bounds.m_halfSize.y;
        Vec3 low;
        Vec3 high;
        if (view->ProjectPointAsBox(head, low, high))
        {
            Vec2 point(high.x, high.y);
            if (point.x < -1.0f && point.x > 1.0f && point.y < -1.0f && point.y > 1.0f)
            {
                float x = (float)fabs(point.x), y = (float)fabs(point.y);
                float larger = x > y ? x : y;
                point.x /= larger;
                point.y /= larger;
            }
            Vec2 screen;
            screen = renderer->FromClipSpace(point);
            Vec2 place;
            place.SetSum(screen, Vec2::Zero());
            if (isShown)
                m_window->DrawText(m_nameFont, place, name, m_nameColor, 2, 1.0f);
            if (owner)
            {
                Vec2 size;
                m_window->MeasureText(m_nameFont, name, size, 1.0f);
                Vec2 top;
                top.x = place.x;
                top.y = place.y - size.y;
                if (isAlly && owner->IsUnknown120New())
                {
                    if (m_friendIcon)
                        m_friendIcon->Draw(top, m_window, -1.0f);
                }
                else if (isTargetMarked && isTarget)
                {
                    if (seesViewer)
                    {
                        if (m_activeIcon)
                        {
                            float time = (float)(g_gameClock->GetExactTime() - seenSince);
                            if (time < m_pulseDuration)
                            {
                                float part = time / (m_pulsePeriod * 2.0f);
                                part -= (int)part;
                                if (part < 0.5f)
                                    part *= 2.0f;
                                else
                                    part = 1.0f - (part - 0.5f) * 2.0f;
                                float rest = 1.0f - part;
                                Vec4 color;
                                double x = (double)m_activeColor2.x * part; x += (double)m_activeColor.x * rest; color.x = (float)x;
                                double y = (double)m_activeColor2.y * part; y += (double)m_activeColor.y * rest; color.y = (float)y;
                                double z = (double)m_activeColor2.z * part; z += (double)m_activeColor.z * rest; color.z = (float)z;
                                double w = (double)m_activeColor2.w * part; w += (double)m_activeColor.w * rest; color.w = (float)w;
                                m_activeIcon->Draw(top, color, m_window, -1.0f);
                            }
                            else
                                m_activeIcon->Draw(top, m_activeColor, m_window, -1.0f);
                        }
                    }
                    else if (m_idleIcon)
                        m_idleIcon->Draw(top, m_idleColor, m_window, -1.0f);
                }
            }
        }
        else
            continue;
    }
}

// 0 when no marker has the number.
// FUNCTION: 008ff880 ?FindMarker@HUDNavPoint@sr@@AAEPAUMarker@12@H@Z
HUDNavPoint::Marker* HUDNavPoint::FindMarker(int number)
{
    for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
    {
        if ((*i)->m_number == number)
            return *i;
    }
    return 0;
}

// The text that DrawMarker writes beside the picture.
// FUNCTION: 008ff920 ?SetText@HUDNavPoint@sr@@QAEXHABVSharedWString@@@Z
void HUDNavPoint::SetText(int number, const SharedWString& text)
{
    Marker* marker = LookUpMarker(number);
    marker->m_text = text;
}

// The colors of the picture, of the text and of the distance.
// FUNCTION: 008ff990 ?SetColors@HUDNavPoint@sr@@QAEXHABUVec4@@00@Z
void HUDNavPoint::SetColors(int number, const Vec4& color, const Vec4& textColor, const Vec4& distanceColor)
{
    Marker* marker = LookUpMarker(number);
    marker->m_color = color;
    marker->m_textColor = textColor;
    marker->m_distanceColor = distanceColor;
}

// False too when the object is gone or cannot die.
// FUNCTION: 008ffa10 ?IsObjectDead@HUDNavPoint@sr@@QAE_NH@Z
bool HUDNavPoint::IsObjectDead(int number)
{
    Marker* marker = LookUpMarker(number);
    Adept::Entity* entity = marker->m_object.LookUp();
    if (!entity)
        return false;
    if (!entity->GetClass()->IsDerivedFrom(Object::s_class))
        return false;
    Object* object = (Object*)entity;
    return object->IsDead(object->GetModelByCall());
}

// Whether one of the markers is at the object.
// FUNCTION: 008ffab0 ?HasObject@HUDNavPoint@sr@@QAE_NPBVEntity@Adept@@@Z
bool HUDNavPoint::HasObject(const Adept::Entity* object)
{
    for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
    {
        if ((*i)->m_object.LookUp() == object)
            return true;
    }
    return false;
}

// Goes through all markers and returns the number of the first one at the object.
// FUNCTION: 008ffb40 ?FindObject@HUDNavPoint@sr@@QAEHPBVEntity@Adept@@@Z
int HUDNavPoint::FindObject(const Adept::Entity* object)
{
    for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
    {
        if ((*i)->m_object.LookUp() == object)
            return (*i)->m_number;
    }
    return 0;
}

// Takes the marker out of memory only; the caller has to take it out of the list.
// FUNCTION: 00900020 ?DeleteMarker@HUDNavPoint@sr@@AAEXPAUMarker@12@@Z
void HUDNavPoint::DeleteMarker(Marker* marker)
{
    marker->m_object = 0;
    delete marker;
}

// The names, then the markers. Those whose time is over or whose object is gone are removed, the others get weaker at the end.
// FUNCTION: 00900070 ?Draw@HUDNavPoint@sr@@UAEXXZ
void HUDNavPoint::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* viewer;
    if (m_window->IsPlayerDead())
        viewer = player->GetCamera().Get()->GetWatched();
    else
        viewer = player->GetBiped().Get();
    if (!viewer)
        return;
    DrawNames();
    double now = g_gameClock->GetExactTime();
    Markers::iterator i = m_markers.begin();
    while (i != m_markers.end())
    {
        Marker* marker = *i;
        double end = marker->m_duration + marker->m_start;
        if (marker->m_duration > 0.0 && end < now)
        {
            DeleteMarker(marker);
            i = m_markers.erase(i);
            continue;
        }
        if (marker->m_hasObject && !marker->m_object.Get())
        {
            DeleteMarker(marker);
            i = m_markers.erase(i);
            continue;
        }
        if (!marker->m_unknown93 && !marker->m_unknown94)
        {
            float opacity = 1.0f;
            if (marker->m_fadeTime > 0.0 && marker->m_duration > 0.0)
            {
                double start = marker->m_duration + marker->m_start - marker->m_fadeTime;
                if (start < now)
                    opacity = (float)(1.0 - (float)((now - start) / (end - start)));
            }
            DrawMarker(marker, opacity);
        }
        ++i;
    }
}

// Deletes the marker and takes it out of the list. Nothing happens when no marker has the number.
// FUNCTION: 00900230 ?Remove@HUDNavPoint@sr@@QAEXH@Z
void HUDNavPoint::Remove(int number)
{
    for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
    {
        if ((*i)->m_number == number)
        {
            Marker* marker = *i;
            marker->m_object = 0;
            delete marker;
            m_markers.erase(i);
            return;
        }
    }
}

// FUNCTION: 00900520 ??0HUDNavPoint@sr@@QAE@PAVClassData@@@Z
HUDNavPoint::HUDNavPoint(ClassData* classData) : HUDElement(classData)
{
    m_nextNumber = 1;
    m_nameColor = Vec4::Red();
    m_nameFont = 0;
    m_radius = 250.0f;
    m_activeColor = Vec4::Red();
    m_activeColor2 = Vec4::Blue();
    m_idleColor = GetWhite();
    m_pulsePeriod = 0.5f;
    m_pulseDuration = 2.0f;
}

// FUNCTION: 009007a0 ?GetNumber@HUDNavPoint@sr@@UAEHXZ
int HUDNavPoint::GetNumber() { return 10; }

// FUNCTION: 009007b0 ?Create@HUDNavPoint@sr@@CAPAV12@W4HandlePool@@@Z
HUDNavPoint* HUDNavPoint::Create(HandlePool pool) { return new (pool) HUDNavPoint(s_class); }

// FUNCTION: 00900c80 ?RegisterClass@HUDNavPoint@sr@@SAXXZ
void HUDNavPoint::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDNavPoint", HUDElement::s_class, kClassGroupShadowrun, 192, 8, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00900d80 ??1HUDNavPoint@sr@@UAE@XZ
// FUNCTION: 00901280 ??_GHUDNavPoint@sr@@UAEPAXI@Z
HUDNavPoint::~HUDNavPoint()
{
    if (m_arrow)
        m_arrow->Release();
    if (m_friendIcon)
        m_friendIcon->Release();
    if (m_activeIcon)
        m_activeIcon->Release();
    if (m_idleIcon)
        m_idleIcon->Release();
    int count = m_looks.size();
    for (int i = 0; i < count; ++i)
    {
        Look* look = m_looks[i];
        unsigned numBitmaps = look->m_bitmaps.size();
        for (unsigned k = 0; k != numBitmaps; ++k)
            look->m_bitmaps[k]->Release();
        delete look;
    }
    m_looks.clear();
    for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
    {
        Marker* marker = *i;
        marker->m_object = 0;
        delete marker;
    }
    m_markers.clear();
}

// Kinds that are not in the file get an empty look.
// FUNCTION: 009014b0 ?Load@HUDNavPoint@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDNavPoint::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.GetVersion() >= 4)
        m_arrow = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
    else
        m_arrow = 0;
    m_looks.resize(kNumKinds, 0);
    int count;
    IO::ReadValue(stream, count);
    for (int i = 0; i < count; ++i)
    {
        int kind;
        IO::ReadValue(stream, kind);
        Look* look = new Look;
        IO::ReadValue(stream, look->m_textPlace);
        IO::ReadValue(stream, look->m_place);
        int numBitmaps;
        IO::ReadValue(stream, numBitmaps);
        look->m_bitmaps.reserve(numBitmaps);
        for (int k = 0; k < numBitmaps; ++k)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            look->m_bitmaps.push_back(bitmap);
        }
        m_looks[kind] = look;
    }
    for (int i = 0; i < kNumKinds; ++i)
    {
        if (!m_looks[i])
            m_looks[i] = new Look;
    }
    if (key.GetVersion() >= 5)
    {
        stream->ReadBytes(&m_nameColor, sizeof(m_nameColor));
        IO::ReadValue(stream, m_nameFont);
        m_friendIcon = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
    }
    else
        m_friendIcon = 0;
    if (key.GetVersion() >= 7)
    {
        m_activeIcon = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_idleIcon = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        stream->ReadBytes(&m_activeColor, sizeof(m_activeColor));
        stream->ReadBytes(&m_activeColor2, sizeof(m_activeColor2));
        stream->ReadBytes(&m_idleColor, sizeof(m_idleColor));
        IO::ReadValue(stream, m_pulsePeriod);
        IO::ReadValue(stream, m_pulseDuration);
    }
    else
    {
        m_activeIcon = 0;
        m_idleIcon = 0;
    }
    if (key.GetVersion() >= 6)
        IO::ReadValue(stream, m_radius);
}

// One color for everything, stays until it is removed and does not flash. The exe has it far from the others, at 0x00761680.
// FUNCTION: 00761680 ?AddByCall@HUDNavPoint@sr@@QAEHPAVReceiver@Adept@@ABVSharedWString@@ABUVec3@@HABUVec4@@@Z
int HUDNavPoint::AddByCall(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color)
{
    return Add(object, text, place, kind, color, color, color, color, -1.0, 0.0, -1.0, -1.0, true, true);
}

// Counts the numbers up. Whether there was an object is kept, so that Draw can remove the marker when the object is gone.
// FUNCTION: 00901870 ?Add@HUDNavPoint@sr@@QAEHPAVReceiver@Adept@@ABVSharedWString@@ABUVec3@@HABUVec4@@333NNNN_N4@Z
int HUDNavPoint::Add(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color,
                     const Vec4& textColor, const Vec4& distanceColor, const Vec4& flashColor, double duration, double fadeTime,
                     double flashDuration, double flashPeriod, bool isDistanceShown, bool unknown)
{
    Marker* marker = new Marker;
    marker->m_number = m_nextNumber++;
    marker->m_unknown04 = 0;
    marker->m_object = (Adept::Entity*)object;
    marker->m_hasObject = object != 0;
    marker->m_text = text;
    marker->m_place = place;
    marker->m_kind = kind;
    marker->m_color = color;
    marker->m_textColor = textColor;
    marker->m_distanceColor = distanceColor;
    marker->m_flashColor = flashColor;
    marker->m_start = g_gameClock->GetExactTime();
    marker->m_duration = duration;
    marker->m_fadeTime = fadeTime;
    marker->m_flashDuration = flashDuration;
    marker->m_flashPeriod = flashPeriod;
    marker->m_flashStart = g_gameClock->GetExactTime();
    marker->m_isDistanceShown = isDistanceShown;
    marker->m_unknown91 = unknown;
    marker->m_unknown93 = false;
    marker->m_unknown94 = false;
    m_markers.push_back(marker);
    return m_nextNumber - 1;
}
}
// INLINE: 008fcfc0 ??$_Copy_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd050 ??$_Copy_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd0c0 ??$_Fill@PAPAULook@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAULook@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fd100 ??$_Fill@PAPAVHUDBitmap@sr@@PAV12@@std@@YAXPAPAVHUDBitmap@sr@@0ABQAV12@@Z
// INLINE: 008fd170 ??$_Copy_backward_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd1a0 ??$_Copy_backward_opt@PAPAVHUDBitmap@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd240 ??$_Fill_n@PAPAVHUDBitmap@sr@@IPAV12@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd300 ??$_Fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd350 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// Copies of templates that this file uses.
// INLINE: 008fd690 ?deallocate@?$allocator@PAVHUDBitmap@sr@@@std@@QAEXPAPAVHUDBitmap@sr@@I@Z
// INLINE: 008fd710 ?deallocate@?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@QAEXPAPAUMarker@HUDNavPoint@sr@@I@Z
// INLINE: 008fd780 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 008fd950 ??$fill@PAPAULook@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAULook@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fd990 ??$fill@PAPAUMarker@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fdae0 ??$_Copy_backward_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdb40 ??$_Move_backward_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdba0 ??$_Fill_n@PAPAVHUDBitmap@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdc60 ??$_Fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdce0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@IPAVHUDBitmap@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 008fdf40 ??1Marker@HUDNavPoint@sr@@QAE@XZ
// INLINE: 008fe130 ??$_Move_backward_opt@PAPAVHUDBitmap@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe160 ??$_Move_backward_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe1c0 ??$_Fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe2b0 ??$unchecked_fill_n@PAPAVHUDBitmap@sr@@IPAV12@@stdext@@YAXPAPAVHUDBitmap@sr@@IABQAV12@@Z
// INLINE: 008fe310 ??_GMarker@HUDNavPoint@sr@@QAEPAXI@Z
// INLINE: 008ffea0 ??$unchecked_fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@@stdext@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@@Z
// INLINE: 008ffed0 ??$unchecked_fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@@stdext@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@@Z
// INLINE: 008ffff0 ??1Look@HUDNavPoint@sr@@QAE@XZ
// INLINE: 009007e0 ??0Look@HUDNavPoint@sr@@QAE@XZ
// INLINE: 009007f0 ??_GLook@HUDNavPoint@sr@@QAEPAXI@Z
// INLINE: 00751610 ?IsUnknown120New@Player@Adept@@QBE_NXZ
// INLINE: 008fdd00 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@PAVHUDWindow@2@M@Z
// INLINE: 008fdd30 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@ABUVec4@@PAVHUDWindow@2@M@Z
// INLINE: 008fcd10 ?size@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QBEIXZ
// INLINE: 008fcd30 ??A?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAEAAPAVHUDBitmap@sr@@I@Z
// INLINE: 008fcd40 ?size@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QBEIXZ
// INLINE: 008fcd60 ??A?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAEAAPAULook@HUDNavPoint@sr@@I@Z
// INLINE: 008fcda0 ?capacity@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QBEIXZ
// INLINE: 008fce30 ??8?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008fce80 ?capacity@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QBEIXZ
// INLINE: 008fcf00 ??G?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008fcf60 ??Y?$_Vector_const_iterator@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008fcf80 ??Y?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008fd270 ??$_Uninit_copy@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00AAV?$allocator@PAUMarker@HUDNavPoint@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd2a0 ??$_Uninit_copy@PAPAULook@HUDNavPoint@sr@@PAPAU123@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00AAV?$allocator@PAULook@HUDNavPoint@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd720 ??G?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008fd760 ??Y?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008fd7c0 ??Y?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008fe110 ??H?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008fe220 ??$_Uninit_copy@PAPAVHUDBitmap@sr@@PAPAV12@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$allocator@PAVHUDBitmap@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe250 ??$unchecked_uninitialized_copy@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@stdext@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00AAV?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@Z
// INLINE: 008fe280 ??$unchecked_uninitialized_copy@PAPAULook@HUDNavPoint@sr@@PAPAU123@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@stdext@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00AAV?$allocator@PAULook@HUDNavPoint@sr@@@std@@@Z
// INLINE: 008fe2e0 ??$_Uninit_copy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@PAPAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@2@@std@@YAPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@0@0PAPAU123@AAV?$allocator@PAUMarker@HUDNavPoint@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ffdd0 ?erase@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@2@V32@0@Z
// INLINE: 008fffc0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@PAPAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@2@@stdext@@YAPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@0PAPAU123@AAV?$allocator@PAUMarker@HUDNavPoint@sr@@@5@@Z
// INLINE: 009002d0 ??0?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAE@XZ
// INLINE: 00900330 ??0?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QAE@XZ
// INLINE: 009003b0 ??$_Uninit_fill_n@PAPAVHUDBitmap@sr@@IPAV12@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@AAV?$allocator@PAVHUDBitmap@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009003e0 ??$_Uninit_fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@AAV?$allocator@PAUMarker@HUDNavPoint@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00900410 ??$_Ucopy@PAPAUMarker@HUDNavPoint@sr@@@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@PAPAU234@00@Z
// INLINE: 00900450 ??$_Ucopy@PAPAULook@HUDNavPoint@sr@@@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@IAEPAPAULook@HUDNavPoint@sr@@PAPAU234@00@Z
// INLINE: 009004d0 ??$_Uninit_fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@AAV?$allocator@PAULook@HUDNavPoint@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00900870 ?_Ufill@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 00900c20 ?_Ufill@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@IAEPAPAULook@HUDNavPoint@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 00900c50 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@PAPAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@2@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@0PAPAV12@AAV?$allocator@PAVHUDBitmap@sr@@@4@@Z
// INLINE: 00900ff0 ?insert@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@2@V32@ABQAVHUDBitmap@sr@@@Z
// INLINE: 00901040 ?insert@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@2@V32@ABQAUMarker@HUDNavPoint@sr@@@Z
// INLINE: 00901250 ??$_Ucopy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@1@0PAPAU234@@Z
// INLINE: 00901440 ?resize@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAEXIPAULook@HUDNavPoint@sr@@@Z
// INLINE: 008ffca0 ?erase@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@2@V32@@Z
// INLINE: 008fd570 ?_Xlen@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@KAXXZ
// INLINE: 008fd630 ?_Xlen@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@KAXXZ
// INLINE: 008fd6b0 ?_Xlen@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@KAXXZ
// INLINE: 008fd870 ??$_Allocate@PAVHUDBitmap@sr@@@std@@YAPAPAVHUDBitmap@sr@@IPAPAV12@@Z
// INLINE: 008fd9b0 ??$_Allocate@PAUMarker@HUDNavPoint@sr@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@IPAPAU123@@Z
// INLINE: 008fda50 ??$_Allocate@PAULook@HUDNavPoint@sr@@@std@@YAPAPAULook@HUDNavPoint@sr@@IPAPAU123@@Z
// INLINE: 008fe190 ??$_Unchecked_move_backward@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@@stdext@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00@Z
// INLINE: 008ffce0 ?_Buy@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008ffd80 ?_Buy@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008ffe20 ?_Buy@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 00900490 ??$_Umove@PAPAUMarker@HUDNavPoint@sr@@@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@PAPAU234@00@Z
// INLINE: 00900840 ?_Ufill@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAEPAPAVHUDBitmap@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 009008a0 ?_Insert_n@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAEXV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@2@IABQAVHUDBitmap@sr@@@Z
// INLINE: 00900a60 ?_Insert_n@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEXV?$_Vector_iterator@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@2@IABQAUMarker@HUDNavPoint@sr@@@Z
// INLINE: 00901090 ?_Insert_n@?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@IAEXV?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@2@IABQAULook@HUDNavPoint@sr@@@Z
// INLINE: 009012b0 ?reserve@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAEXI@Z
// INLINE: 008fd970 ??$fill@PAPAVHUDBitmap@sr@@PAV12@@std@@YAXPAPAVHUDBitmap@sr@@0ABQAV12@@Z
// INLINE: 008fdfd0 ?_Tidy@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAEXXZ
// INLINE: 008fe030 ?_Tidy@?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@IAEXXZ
// INLINE: 008ffc40 ??1?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAE@XZ
// INLINE: 008ffc70 ??1?$vector@PAUMarker@HUDNavPoint@sr@@V?$allocator@PAUMarker@HUDNavPoint@sr@@@std@@@std@@QAE@XZ
// INLINE: 00900340 ??1?$vector@PAULook@HUDNavPoint@sr@@V?$allocator@PAULook@HUDNavPoint@sr@@@std@@@std@@QAE@XZ
