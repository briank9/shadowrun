// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDNavPoint.cpp - the name comes from the class, the exe does not give the original one away.
// The markers in the world. The functions are at 0x008fccf0-0x00901a87 in the exe.
#include "GameMemory.h"
#include "HUDNavPoint.h"
#include "CameraManager.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDWindow.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDNavPoint::s_class;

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

// For the given time the color goes to the other one and back, one way takes one period. HUDGameType::Draw calls it.
// FUNCTION: 008ff8b0 ?StartFlashing@HUDNavPoint@sr@@QAEXHNNABUVec4@@@Z
void HUDNavPoint::StartFlashing(int number, double duration, double period, const Vec4& color)
{
    Marker* marker = LookUpMarker(number);
    marker->m_flashStart = g_gameClock->GetExactTime();
    marker->m_flashDuration = duration;
    marker->m_flashPeriod = period;
    marker->m_flashColor = color;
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
// INLINE: 008fcd10 ?size@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QBEIXZ
// INLINE: 008fcd30 ??A?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAEAAPAVHUDBitmap@sr@@I@Z
// INLINE: 008fcd40 ?size@?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QBEIXZ
// INLINE: 008fcd60 ??A?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QAEAAPAULook@HUDNavPoint@sr@@I@Z
// INLINE: 008fcda0 ?capacity@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QBEIXZ
// INLINE: 008fce30 ??8?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008fce80 ?capacity@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QBEIXZ
// INLINE: 008fcf00 ??G?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008fcf60 ??Y?$_Vector_const_iterator@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008fcf80 ??Y?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008fcfc0 ??$_Copy_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd050 ??$_Copy_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd0c0 ??$_Fill@PAPAULook@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAULook@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fd100 ??$_Fill@PAPAVHUDBitmap@sr@@PAV12@@std@@YAXPAPAVHUDBitmap@sr@@0ABQAV12@@Z
// INLINE: 008fd170 ??$_Copy_backward_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd1a0 ??$_Copy_backward_opt@PAPAVHUDBitmap@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd240 ??$_Fill_n@PAPAVHUDBitmap@sr@@IPAV12@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd270 ??$_Uninit_copy@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00AAV?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd2a0 ??$_Uninit_copy@PAPAULook@HUDNavPoint@sr@@PAPAU123@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00AAV?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd300 ??$_Fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fd350 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// Copies of templates that this file uses.
// INLINE: 008fd690 ?deallocate@?$HeapAllocator@PAVHUDBitmap@sr@@@@QAEXPAPAVHUDBitmap@sr@@I@Z
// INLINE: 008fd710 ?deallocate@?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@QAEXPAPAUMarker@HUDNavPoint@sr@@I@Z
// INLINE: 008fd720 ??G?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008fd760 ??Y?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008fd780 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 008fd7c0 ??Y?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008fd950 ??$_Fill@PAPAUMarker@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fd990 ??$fill@PAPAULook@HUDNavPoint@sr@@PAU123@@std@@YAXPAPAULook@HUDNavPoint@sr@@0ABQAU123@@Z
// INLINE: 008fdae0 ??$_Copy_backward_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdb40 ??$_Move_backward_opt@PAPAULook@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdba0 ??$_Fill_n@PAPAVHUDBitmap@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdc60 ??$_Fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fdce0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@IPAVHUDBitmap@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 008fdf40 ??1Marker@HUDNavPoint@sr@@QAE@XZ
// INLINE: 008fe030 ?_Tidy@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEXXZ
// INLINE: 008fe110 ??H?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008fe130 ??$_Move_backward_opt@PAPAVHUDBitmap@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe160 ??$_Move_backward_opt@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe1c0 ??$_Fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe220 ??$_Uninit_copy@PAPAVHUDBitmap@sr@@PAPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe250 ??$unchecked_uninitialized_copy@PAPAUMarker@HUDNavPoint@sr@@PAPAU123@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@stdext@@YAPAPAUMarker@HUDNavPoint@sr@@PAPAU123@00AAV?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@Z
// INLINE: 008fe280 ??$unchecked_uninitialized_copy@PAPAULook@HUDNavPoint@sr@@PAPAU123@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@stdext@@YAPAPAULook@HUDNavPoint@sr@@PAPAU123@00AAV?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@Z
// INLINE: 008fe2b0 ??$unchecked_fill_n@PAPAVHUDBitmap@sr@@IPAV12@@stdext@@YAXPAPAVHUDBitmap@sr@@IABQAV12@@Z
// INLINE: 008fe2e0 ??$_Uninit_copy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@PAPAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@YAPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@0@0PAPAU123@AAV?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008fe310 ??_GMarker@HUDNavPoint@sr@@QAEPAXI@Z
// INLINE: 008ffc40 ?_Tidy@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@IAEXXZ
// INLINE: 008ffc70 ?_Tidy@?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@IAEXXZ
// INLINE: 008ffca0 ?erase@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@2@V32@@Z
// INLINE: 008ffdd0 ?erase@?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@2@V32@0@Z
// INLINE: 008ffea0 ??$unchecked_fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@@stdext@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@@Z
// INLINE: 008ffed0 ??$unchecked_fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@@stdext@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@@Z
// INLINE: 008fffc0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@PAPAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@stdext@@YAPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@0PAPAU123@AAV?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@Z
// INLINE: 008ffff0 ??1Look@HUDNavPoint@sr@@QAE@XZ
// INLINE: 009002d0 ??0?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAE@XZ
// INLINE: 00900330 ??0?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QAE@XZ
// INLINE: 009003b0 ??$_Uninit_fill_n@PAPAVHUDBitmap@sr@@IPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@YAXPAPAVHUDBitmap@sr@@IABQAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009003e0 ??$_Uninit_fill_n@PAPAUMarker@HUDNavPoint@sr@@IPAU123@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@YAXPAPAUMarker@HUDNavPoint@sr@@IABQAU123@AAV?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00900410 ??$_Ucopy@PAPAUMarker@HUDNavPoint@sr@@@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@PAPAU234@00@Z
// INLINE: 00900450 ??$_Ucopy@PAPAULook@HUDNavPoint@sr@@@?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@IAEPAPAULook@HUDNavPoint@sr@@PAPAU234@00@Z
// INLINE: 009004d0 ??$_Uninit_fill_n@PAPAULook@HUDNavPoint@sr@@IPAU123@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@YAXPAPAULook@HUDNavPoint@sr@@IABQAU123@AAV?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009007e0 ??0Look@HUDNavPoint@sr@@QAE@XZ
// INLINE: 009007f0 ??_GLook@HUDNavPoint@sr@@QAEPAXI@Z
// INLINE: 00900870 ?_Ufill@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEPAPAVHUDBitmap@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 00900c20 ?_Ufill@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 00900c50 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 00900ff0 ?insert@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@2@V32@ABQAVHUDBitmap@sr@@@Z
// INLINE: 00901040 ?insert@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@2@V32@ABQAUMarker@HUDNavPoint@sr@@@Z
// INLINE: 00901250 ??$_Ucopy@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@@?$vector@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@std@@IAEPAPAUMarker@HUDNavPoint@sr@@V?$_Vector_const_iterator@PAUMarker@HUDNavPoint@sr@@V?$HeapAllocator@PAUMarker@HUDNavPoint@sr@@@@@1@0PAPAU234@@Z
// INLINE: 00901440 ?resize@?$vector@PAULook@HUDNavPoint@sr@@V?$HeapAllocator@PAULook@HUDNavPoint@sr@@@@@std@@QAEXIPAULook@HUDNavPoint@sr@@@Z
