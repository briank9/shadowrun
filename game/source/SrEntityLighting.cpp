// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEntityLighting.cpp - the name is ours, the exe does not give the original one away.
// The light on the characters, a part of the light manager at 0x00972f30-0x00976603 in the exe: for each character that can be seen
// all lights that reach him are put together to one main light.
// Not here yet:
//   0x00973e00, 0x00975950  LightManagerEntry::UpdateBounds and CollectEntityLights. Both only match when cl sees the text of
//               Bounds::SetUnion (0x006ac4f0), and that one is only at 99.4 percent.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrLightManager.h"
#include "CameraManager.h"
#include "ElementalElement.h"
#include "GameAssert.h"
#include "HeapAllocator.h"
#include "MinusYAxis.h"
#include "ObjectModel.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include <algorithm>
#include <math.h>
#include <string.h>
#include <vector>

extern const double g_doubleHalf;                                     // 0x00f0b010  0.5
extern const float g_lowestBaked;                                      // 0x00f1af88  0.5
extern const float g_nearest;                                          // 0x00f1e414  0.0001

namespace sr
{
// The vector of ComputeMainLights: with Vec3 the numbers go through other registers. The name is ours.
struct LightVector
{
    float x, y, z;

    LightVector() {}
    LightVector(float a, float b, float c) : x(a), y(b), z(c) {}
    LightVector(const LightVector& v) : x(v.x), y(v.y), z(v.z) {}
    LightVector& operator=(const LightVector& v) { x = v.x; y = v.y; z = v.z; return *this; }

    LightVector& operator+=(const LightVector& v) { x += v.x; y += v.y; z += v.z; return *this; }
    LightVector& operator*=(float factor) { Scale(*this, factor); return *this; }
    LightVector operator-(const LightVector& v) const
    {
        return LightVector((float)((double)x - v.x), (float)((double)y - v.y), (float)((double)z - v.z));
    }
    LightVector operator*(float factor) const
    {
        LightVector out;
        Scale(out, factor);
        return out;
    }
    void Scale(LightVector& out, float factor) const
    {
        out.x = x * factor;
        out.y = y * factor;
        out.z = z * factor;
    }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(LengthSquared()); }
};

static inline const LightVector& AsLightVector(const Vec3& v) { return (const LightVector&)v; }

static inline void SetNormalized(LightVector& out, const LightVector& v)
{
    float scale = 1.0f / v.Length();
    out.x = v.x * scale;
    out.y = v.y * scale;
    out.z = v.z * scale;
}

// FUNCTION: 00972f30 ?IsMoreImportant@sr@@YA_NPAULightManagerEntry@1@0@Z
bool IsMoreImportant(LightManagerEntry* first, LightManagerEntry* second) { return first->m_importance > second->m_importance; }

// Only lights with a direction or a place count, and not those that shine only on what never moves.
// FUNCTION: 009732b0 ?ShinesOnEntities@sr@@YA_NPBVLight@Elemental@@@Z
bool ShinesOnEntities(const Elemental::Light* light)
{
    switch (light->GetKindInPlace())
    {
    case Elemental::Light::kDirection:
    case Elemental::Light::kPoint:
    case Elemental::Light::kSpot:
    case Elemental::Light::kProjector:
        return !((light->GetFlagsInPlace() >> 18) & 1);
    default:
        return false;
    }
}

// From where the player at this machine looks; without one it is the origin.
// FUNCTION: 009736b0 ?GetEyeOfPlayer@sr@@YA?AUVec3@@XZ
Vec3 GetEyeOfPlayer()
{
    // Not eye = Vec3::Origin(): the exe copies it as a block.
    Vec3 eye;
    memcpy(&eye, &Vec3::Origin(), sizeof(eye));
    Adept::Player* player = g_entityManager->GetLocalPlayerByCall(0);
    if (player && player->IsA(humanPlayer::s_class))
    {
        CameraManager* camera = ((humanPlayer*)player)->GetCamera().Get();
        if (camera)
        {
            Biped* biped = camera->GetWatched();
            if (biped)
                biped->GetEyePosition(eye);
        }
    }
    return Vec3(eye);
}

// Puts the lights of each character together to one, whose direction and distance fit all of them.
// FUNCTION: 00973780 ?ComputeMainLights@srLightManager@sr@@AAEXXZ
void srLightManager::ComputeMainLights()
{
    int count = m_entityLights.GetCount();
    for (int i = 0; i < count; ++i)
    {
        LightManagerEntry& entry = m_entityLights[i];
        m_records[entry.m_record].m_entityLight = i;
        float distance = 0.0f;
        LightVector sum(AsLightVector(Vec3::Zero()));
        for (int j = 0; j < entry.m_influences.GetCount(); ++j)
        {
            LightInfluence& influence = entry.m_influences[j];
            Elemental::Light* light = influence.m_light;
            switch (light->GetKindInPlace())
            {
            case Elemental::Light::kDirection:
            {
                distance += entry.m_radius * 25.0f * (influence.m_amount * influence.m_weight);
                LightVector direction;
                SetNormalized(direction, AsLightVector(light->GetWorldPlace().z));
                direction *= influence.m_amount * influence.m_weight;
                sum += direction;
                break;
            }
            case Elemental::Light::kPoint:
            case Elemental::Light::kSpot:
            case Elemental::Light::kProjector:
            {
                LightVector difference = AsLightVector(entry.m_middle) - AsLightVector(light->GetWorldPlace().position);
                distance += difference.Length() * (influence.m_amount * influence.m_weight);
                LightVector direction;
                SetNormalized(direction, difference);
                direction *= influence.m_amount * influence.m_weight;
                sum += direction;
                break;
            }
            default:
                if (Assert_BadValue(L"Light type doesn't influence at runtime"))
                    __debugbreak();
                break;
            }
        }
        float baked = entry.m_baked.m_color.w < g_doubleHalf ? g_lowestBaked : entry.m_baked.m_color.w;
        distance += entry.m_radius * 25.0f * baked;
        const LightVector& bakedDirection = AsLightVector(entry.m_baked.m_direction);
        float strength = -entry.m_baked.m_color.w;
        sum += bakedDirection * strength;
        entry.m_radius *= 1.1f;
        if (entry.m_radius > distance + g_nearest)
            distance = entry.m_radius * 1.5f;
        else if (distance > entry.m_radius * 100.0f)
            distance = entry.m_radius * 100.0f;
        if (sum.LengthSquared() < g_epsilon)
            sum = AsLightVector(MinusYAxis());
        else
            sum *= 1.0f / sum.Length();
        (LightVector&)entry.m_direction = sum;
        entry.m_distance = distance;
        if (distance < g_nearest)
            distance = g_nearest;
        else if (distance > 1000.0f)
            distance = 1000.0f;
        entry.m_distance = distance;
    }
}

// FUNCTION: 00975060 ??4LightManagerEntry@sr@@QAEAAU01@ABU01@@Z
LightManagerEntry& LightManagerEntry::operator=(const LightManagerEntry& other)
{
    m_record = other.m_record;
    m_element = other.m_element;
    m_influences = other.m_influences;
    m_baked = other.m_baked;
    m_importance = other.m_importance;
    m_middle = other.m_middle;
    m_radius = other.m_radius;
    m_direction = other.m_direction;
    m_distance = other.m_distance;
    m_unknown70 = other.m_unknown70;
    return *this;
}

// The memory of the list stays.
// FUNCTION: 009757f0 ?ClearEntityLights@srLightManager@sr@@AAEXXZ
void srLightManager::ClearEntityLights() { m_entityLights.SetCount(0); }

// The most important ones to the front.
// FUNCTION: 009761c0 ?SortEntityLights@srLightManager@sr@@AAEXXZ
void srLightManager::SortEntityLights()
{
    ArrayList<LightManagerEntry> copy(m_entityLights);
    std::vector<LightManagerEntry*, HeapAllocator<LightManagerEntry*> > entries;
    int count = copy.GetCount();
    for (int i = 0; i < count; ++i)
    {
        LightManagerEntry* entry = &copy[i];
        entries.push_back(entry);
    }
    std::sort(entries.begin(), entries.end(), IsMoreImportant);
    int place = 0;
    for (std::vector<LightManagerEntry*, HeapAllocator<LightManagerEntry*> >::iterator i = entries.begin(); i != entries.end(); ++i, ++place)
        m_entityLights[place] = **i;
}

// The first step of UpdateEntityLighting.
// FUNCTION: 00976320 ?UpdateProbeLight@srLightManager@sr@@AAEXXZ
void srLightManager::UpdateProbeLight()
{
    if (m_haveRecordsChanged)
    {
        m_seenBipeds.SetCount(0);
        int count = m_bipeds.GetSize();
        for (int i = 0; i < count; i++)
        {
            int number = m_bipeds[i];
            Elemental::Element* element = m_records[number].m_element.LookUp();
            if (element == 0)
                continue;
            Object* object = (Object*)element->GetOwner();
            if (object)
            {
                ObjectModel* model = object->LookUpModel();
                if (model && model->IsUnknown91())
                    m_seenBipeds.Add(number);
            }
        }
        m_haveRecordsChanged = false;
    }
    ClearEntityLights();
    CollectEntityLights(GetEyeOfPlayer());
    SortEntityLights();
    ComputeMainLights();
}
}

// Copies of the templates. The exe has some of them twice; which one is which is then a guess.
// INSTANTIATE: template class Array<sr::LightInfluence>;
// INSTANTIATE: template class ArrayList<sr::LightInfluence>;
// INSTANTIATE: template class Array<sr::LightManagerEntry>;
// INSTANTIATE: template class ArrayList<sr::LightManagerEntry>;
// INSTANTIATE: template class HeapAllocator<sr::LightManagerEntry*>;
// INSTANTIATE: template class std::vector<sr::LightManagerEntry*, HeapAllocator<sr::LightManagerEntry*> >;
// INLINE: 00972f60 ?GetSize@?$Array@ULightManagerEntry@sr@@@@QBEHXZ
// INLINE: 00972f70 ?capacity@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBEIXZ
// INLINE: 00972f90 ?size@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBEIXZ
// INLINE: 00972fb0 ??0?$HeapAllocator@PAULightManagerEntry@sr@@@@QAE@XZ
// INLINE: 00972fc0 ??$_Destroy_range@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@YAXPAPAULightManagerEntry@sr@@0AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00972fe0 ?GetCount@?$ArrayList@ULightManagerEntry@sr@@@@QBEHXZ
// INLINE: 00972ff0 ??E?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00973000 ??8?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00973020 ??0?$Array@ULightManagerEntry@sr@@@@QAE@XZ
// INLINE: 00973030 ?_Xlen@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@KAXXZ
// INLINE: 00973090 ??0?$_Vector_val@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAE@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@Z
// INLINE: 009730a0 ??0?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE@PAPAULightManagerEntry@sr@@@Z
// INLINE: 009730b0 ?max_size@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBEIXZ
// INLINE: 009730c0 ??G?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@1@@Z
// INLINE: 009730d0 ??Y?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 009730f0 ??$_Iter_cat@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@@Z
// INLINE: 00973100 ?GetSize@?$Array@ULightInfluence@sr@@@@QBEHXZ
// INLINE: 00973110 ??$_Ptr_cat@PAPAULightManagerEntry@sr@@PAPAU12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAULightManagerEntry@sr@@0@Z
// INLINE: 00973120 ??$_Destroy_range@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@YAXPAPAULightManagerEntry@sr@@0AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@@Z
// INLINE: 00973130 ??$_Fill@PAPAULightManagerEntry@sr@@PAU12@@std@@YAXPAPAULightManagerEntry@sr@@0ABQAU12@@Z
// INLINE: 00973150 ??$_Iter_random@PAPAULightManagerEntry@sr@@PAPAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAULightManagerEntry@sr@@0@Z
// INLINE: 00973160 ??$_Move_cat@PAPAULightManagerEntry@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAULightManagerEntry@sr@@@Z
// INLINE: 00973170 ??$_Move_backward_opt@PAPAULightManagerEntry@sr@@PAPAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAULightManagerEntry@sr@@PAPAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009731a0 ??M?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 009731b0 ??0?$pair@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@1@0@Z
// INLINE: 009731d0 ??F?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 009731e0 ??$_Val_type@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@@std@@YAPAPAULightManagerEntry@sr@@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@@Z
// INLINE: 009731f0 ??$_Dist_type@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@@std@@YAPAHV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@@Z
// INLINE: 00973200 ??$_Iter_cat@PAPAULightManagerEntry@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAULightManagerEntry@sr@@@Z
// INLINE: 00973210 ??$swap@PAPAULightManagerEntry@sr@@@std@@YAXAAPAPAULightManagerEntry@sr@@0@Z
// INLINE: 00973240 ??$_Fill_n@PAPAULightManagerEntry@sr@@IPAU12@@std@@YAXPAPAULightManagerEntry@sr@@IABQAU12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00973270 ??$_Uninit_move@PAPAULightManagerEntry@sr@@PAPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAULightManagerEntry@sr@@PAPAU12@00AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009732f0 ?GetCount@?$ArrayList@ULightInfluence@sr@@@@QBEHXZ
// INLINE: 00973300 ??E?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00973310 ??9?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00973340 ??0?$Array@ULightInfluence@sr@@@@QAE@XZ
// INLINE: 00973350 ??0?$HeapAllocator@PAULightManagerEntry@sr@@@@QAE@ABV0@@Z
// INLINE: 00973360 ??0?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE@PAPAULightManagerEntry@sr@@@Z
// INLINE: 00973370 ?max_size@?$HeapAllocator@PAULightManagerEntry@sr@@@@QBEIXZ
// INLINE: 00973380 ?deallocate@?$HeapAllocator@PAULightManagerEntry@sr@@@@QAEXPAPAULightManagerEntry@sr@@I@Z
// INLINE: 00973390 ??G?$_Vector_const_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 009733a0 ?allocate@?$HeapAllocator@PAULightManagerEntry@sr@@@@QAEPAPAULightManagerEntry@sr@@IPBX@Z
// INLINE: 009733f0 ??Y?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00973420 ??$fill@PAPAULightManagerEntry@sr@@PAU12@@std@@YAXPAPAULightManagerEntry@sr@@0ABQAU12@@Z
// INLINE: 00973440 ?Resize@?$Array@ULightInfluence@sr@@@@QAEXHH@Z
// INLINE: 009734f0 ??$_Copy_backward_opt@PAPAULightManagerEntry@sr@@PAPAU12@Urandom_access_iterator_tag@std@@@std@@YAPAPAULightManagerEntry@sr@@PAPAU12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00973520 ?SetSize@?$Array@ULightInfluence@sr@@@@QAEXH@Z
// INLINE: 00973590 ??E?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE?AV01@H@Z
// INLINE: 009735a0 ??F?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 009735b0 ??Z?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 009735d0 ??$swap@PAULightManagerEntry@sr@@@std@@YAXAAPAULightManagerEntry@sr@@0@Z
// INLINE: 009735f0 ??$_Uninit_fill_n@PAPAULightManagerEntry@sr@@IPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@YAXPAPAULightManagerEntry@sr@@IABQAU12@AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00973620 ??$_Uninit_copy@PAPAULightManagerEntry@sr@@PAPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@YAPAPAULightManagerEntry@sr@@PAPAU12@00AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00973650 ??$_Med3@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 00973fe0 ??0?$ArrayList@ULightInfluence@sr@@@@QAE@XZ
// INLINE: 00973ff0 ?begin@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@2@XZ
// INLINE: 00974000 ?end@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@2@XZ
// INLINE: 00974010 ?_Destroy@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAEXPAPAULightManagerEntry@sr@@0@Z
// INLINE: 00974020 ?allocate@?$HeapAllocator@PAULightManagerEntry@sr@@@@QAEPAPAULightManagerEntry@sr@@I@Z
// INLINE: 00974070 ??H?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00974090 ??$_Unchecked_move_backward@PAPAULightManagerEntry@sr@@PAPAU12@@stdext@@YAPAPAULightManagerEntry@sr@@PAPAU12@00@Z
// INLINE: 009740c0 ?SetCount@?$ArrayList@ULightInfluence@sr@@@@QAEXH@Z
// INLINE: 009741a0 ?Assign@?$Array@ULightInfluence@sr@@@@QAEXPBULightInfluence@sr@@H@Z
// INLINE: 00974240 ??$unchecked_uninitialized_fill_n@PAPAULightManagerEntry@sr@@IPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@stdext@@YAXPAPAULightManagerEntry@sr@@IABQAU12@AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@@Z
// INLINE: 00974270 ??$_Unchecked_uninitialized_move@PAPAULightManagerEntry@sr@@PAPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@stdext@@YAPAPAULightManagerEntry@sr@@PAPAU12@00AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@@Z
// INLINE: 009742a0 ??G?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 009742c0 ??$_Median@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 00974370 ??$_Push_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HPAULightManagerEntry@sr@@P6A_NPAU34@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@HHPAULightManagerEntry@sr@@P6A_N11@Z@Z
// INLINE: 009743d0 ??$_Rotate@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HPAULightManagerEntry@sr@@@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00PAHPAPAULightManagerEntry@sr@@@Z
// INLINE: 00974490 ??0LightManagerEntry@sr@@QAE@XZ
// INLINE: 009744b0 ?_Buy@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAE_NI@Z
// INLINE: 00974500 ?_Tidy@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAEXXZ
// INLINE: 00974530 ?CopyFrom@?$Array@ULightInfluence@sr@@@@QAEXPBV1@@Z
// INLINE: 009745e0 ?Add@?$ArrayList@ULightInfluence@sr@@@@QAEHABULightInfluence@sr@@@Z
// INLINE: 009746d0 ??$_Fill_n@PAPAULightManagerEntry@sr@@IPAU12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAULightManagerEntry@sr@@IABQAU12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00974700 ??$unchecked_uninitialized_copy@PAPAULightManagerEntry@sr@@PAPAU12@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@stdext@@YAPAPAULightManagerEntry@sr@@PAPAU12@00AAV?$HeapAllocator@PAULightManagerEntry@sr@@@@@Z
// INLINE: 00974730 ?SetSize@?$Array@ULightManagerEntry@sr@@@@QAEXH@Z
// INLINE: 00974810 ??$_Unguarded_partition@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@V12@@0@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 009749c0 ??$_Adjust_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HPAULightManagerEntry@sr@@P6A_NPAU34@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@HHPAULightManagerEntry@sr@@P6A_N11@Z@Z
// INLINE: 00974a40 ??$_Rotate@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00Urandom_access_iterator_tag@0@@Z
// INLINE: 00974a60 ??$_Pop_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HPAULightManagerEntry@sr@@P6A_NPAU34@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00PAULightManagerEntry@sr@@P6A_N11@ZPAH@Z
// INLINE: 00974a90 ??4?$Array@ULightInfluence@sr@@@@QAEAAV0@ABV0@@Z
// INLINE: 00974b40 ??0?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE@XZ
// INLINE: 00974b50 ??1?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE@XZ
// INLINE: 00974b80 ??$unchecked_fill_n@PAPAULightManagerEntry@sr@@IPAU12@@stdext@@YAXPAPAULightManagerEntry@sr@@IABQAU12@@Z
// INLINE: 00974bb0 ??$_Ucopy@PAPAULightManagerEntry@sr@@@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAEPAPAULightManagerEntry@sr@@PAPAU23@00@Z
// INLINE: 00974bf0 ??$_Make_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HPAULightManagerEntry@sr@@P6A_NPAU34@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@ZPAHPAPAU23@@Z
// INLINE: 00974c30 ??$rotate@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@00@Z
// INLINE: 00974c60 ??$_Pop_heap_0@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@PAULightManagerEntry@sr@@P6A_NPAU34@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@ZPAPAU23@@Z
// INLINE: 00974c90 ??4?$ArrayList@ULightInfluence@sr@@@@QAEAAV0@ABV0@@Z
// INLINE: 00974d50 ?_Ufill@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAEPAPAULightManagerEntry@sr@@PAPAU34@IABQAU34@@Z
// INLINE: 00974d80 ?_Insert_n@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@IAEXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@2@IABQAULightManagerEntry@sr@@@Z
// INLINE: 00974f40 ??$make_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 00974f70 ??$_Insertion_sort@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 00975020 ??$pop_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 009750f0 ?insert@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@2@V32@ABQAULightManagerEntry@sr@@@Z
// INLINE: 00975140 ?Resize@?$Array@ULightManagerEntry@sr@@@@QAEXHH@Z
// INLINE: 00975270 ?Assign@?$Array@ULightManagerEntry@sr@@@@QAEXPBULightManagerEntry@sr@@H@Z
// INLINE: 00975370 ??$_Sort_heap@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 009753c0 ?SetCount@?$ArrayList@ULightManagerEntry@sr@@@@QAEXH@Z
// INLINE: 00975530 ?push_back@?$vector@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@QAEXABQAULightManagerEntry@sr@@@Z
// INLINE: 00975580 ?CopyFrom@?$Array@ULightManagerEntry@sr@@@@QAEXPBV1@@Z
// INLINE: 00975680 ?Add@?$ArrayList@ULightManagerEntry@sr@@@@QAEHABULightManagerEntry@sr@@@Z
// INLINE: 00975fd0 ??0?$Array@ULightManagerEntry@sr@@@@QAE@ABV0@@Z
// INLINE: 00976080 ??$_Sort@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@HP6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0HP6A_NPAULightManagerEntry@sr@@1@Z@Z
// INLINE: 00976170 ??0?$ArrayList@ULightManagerEntry@sr@@@@QAE@ABV0@@Z
// INLINE: 009761a0 ??$sort@V?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@std@@P6A_NPAULightManagerEntry@sr@@0@Z@std@@YAXV?$_Vector_iterator@PAULightManagerEntry@sr@@V?$HeapAllocator@PAULightManagerEntry@sr@@@@@0@0P6A_NPAULightManagerEntry@sr@@1@Z@Z
