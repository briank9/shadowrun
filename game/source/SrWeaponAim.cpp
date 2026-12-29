// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeaponAim.cpp - the name is ours, the exe does not give the original one away.
// Where a weapon points, whether it may shoot now, and its zoom. The functions are at 0x00890e90-0x00895b70 in the exe, between
// those of SrWeapon.cpp.
#include "SrWeapon.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Havok.h"
#include "HUDElementList.h"
#include "IoResource.h"
#include "OrderFormSrEvent.h"
#include "RayCaster.h"
#include "SrBiped.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrComponents.h"
#include "SrHud.h"
#include "SrPlayer.h"
#include "WeaponModel.h"
#include "World.h"

// The exe calls this one where a weapon gets its crosshair.
template <> ObjectHandle<sr::HUDElement>& ObjectHandle<sr::HUDElement>::operator=(const sr::HUDElement* object);   // 0x0078c140

namespace sr
{
// The same as Havok::WorldReadLock, which is always called there. Here the exe has it in place.
class ReadingWorld
{
public:
    ReadingWorld() { g_physicsWorld->GetLock().EnterRead(); }
    ~ReadingWorld() { g_physicsWorld->GetLock().LeaveRead(); }
};

// What a ray hits first. The caller gives 0 for all that he does not want to know. The part of a character is 0xff when the ray
// has not hit one. ORIGINAL BUG: a place is also stored when the ray has hit nothing.
// FUNCTION: 00890e90 ?CastRay@Weapon@sr@@QAE_NABUVec3@@0GPAU3@PAPAVEntity@Adept@@HMPAUMaterialId@@PAE@Z
bool Weapon::CastRay(const Vec3& from, const Vec3& direction, unsigned short group, Vec3* place, Adept::Entity** object, int layer, float length,
                     MaterialId* material, unsigned char* bone)
{
    Vec3 to;
    float x = direction.x;
    to.x = from.x + x * length;
    to.y = from.y + direction.y * length;
    to.z = from.z + direction.z * length;
    hkVector4 start, end;
    Convert(start, from);
    Convert(end, to);
    Havok::RayCaster caster(layer, group, start, end);
    Havok::World* world = g_physicsWorld;
    bool hasHit = world->CastRay(caster);
    if (place)
        caster.GetHitPoint(*place);
    if (object)
    {
        if (hasHit)
            *object = caster.GetHitObject();
        else
            *object = 0;
    }
    if (material)
    {
        if (hasHit)
            *material = caster.GetHitMaterial();
        else
            *material = MaterialId();
    }
    if (bone)
    {
        *bone = 0xff;
        if (hasHit && object && *object)
        {
            if ((*object)->IsA<Biped>())
            {
                BipedGlue* glue = (BipedGlue*)((Havok::Collidable*)*object)->GetGlueHandle().Get();
                if (glue->IsA<BipedGlue>())
                {
                    hkWorldObject* hit = caster.GetHitWorldObject();
                    if (hit && hit->GetCollidable().GetType() == hkCollidable::kTypeEntity)
                    {
                        hkRigidBody* body = (hkRigidBody*)hit;
                        *bone = glue->GetBodyList().FindEntry(body);
                    }
                }
            }
        }
    }
    return hasHit;
}

// The character looks along one line, the shot takes another one: it goes from the muzzle to what is in the middle of his view.
// FUNCTION: 00891090 ?IsAimedAtFriend@Weapon@sr@@QAE_NPAVBiped@2@@Z
bool Weapon::IsAimedAtFriend(Biped* biped)
{
    Vec3 start, base, offsetValue, directionValue;
    Vec3& offset = offsetValue;
    Vec3& direction = directionValue;
    Adept::Site* muzzle = biped->GetMuzzleOf(this)->LookUp();
    if (muzzle)
    {
        const Matrix4x3* place = &muzzle->GetWorldPlace();
        base.x = place->position.x;
        base.y = place->position.y;
        base.z = place->position.z;
        offset = Vec3::NullVector();
    }
    else
    {
        biped->GetEyePosition(base);
        Adept::RootJointElement* element = biped->m_element.Get();
        offset.x = base.x - element->GetWorldPlace().position.x;
        offset.y = base.y - element->GetWorldPlace().position.y;
        offset.z = base.z - element->GetWorldPlace().position.z;
    }
    Vec3 eye;
    biped->GetEyePosition(eye);
    direction = biped->m_aimDirection;
    unsigned short group = biped->GetHandleIndex();
    start = offset;
    Havok::Collidable* target;
    {
        ReadingWorld lock;
        Vec3 point;
        {
            Vec3 end;
            end.x = eye.x + direction.x * 100.0f;
            end.y = eye.y + direction.y * 100.0f;
            end.z = eye.z + direction.z * 100.0f;
            hkVector4 rayStart, rayEnd;
            Convert(rayStart, eye);
            Convert(rayEnd, end);
            Havok::RayCaster caster(1, group, rayStart, rayEnd);
            g_physicsWorld->CastRay(caster);
            caster.GetHitPoint(point);
        }
        start.x += base.x;
        start.y += base.y;
        start.z += base.z;
        Vec3 way;
        way = point - start;
        way.Normalize();
        Vec3 end;
        end.x = start.x + way.x * 100.0f;
        end.y = start.y + way.y * 100.0f;
        end.z = start.z + way.z * 100.0f;
        hkVector4 rayStart, rayEnd;
        Convert(rayStart, start);
        Convert(rayEnd, end);
        Havok::RayCaster caster(2, group, rayStart, rayEnd);
        target = g_physicsWorld->CastRay(caster) ? caster.GetHitObject() : 0;
    }
    if (target)
    {
        if (target->IsA<Biped>() && ((Biped*)target)->GetUnknown9C9(((Biped*)target)->GetBipedModel()))
            return false;
        MaterialId material = target->GetMaterial();
        unsigned kind = (material.m_value >> 2) & 0xffff;
        if (kind != 3 && kind != 2 && target->GetTeam().IsAlly(biped->GetTeam()))
            return true;
    }
    return false;
}

// 0: no zoom, 1 to 3: one step further each. Plays the sound of the change and loads the crosshair of the step for the player.
// FUNCTION: 00895450 ?SetZoom@Weapon@sr@@QAEXH@Z
void Weapon::SetZoom(int zoom)
{
    if (zoom == m_zoom)
        return;
    WeaponModel* model = GetWeaponModelByCall();
    if (m_zoom == 0 && !model->m_unknown346)
        AddSteadiness(model->m_unknown404);
    m_zoom = zoom;
    Biped* holder = m_holder.Get();
    if (holder)
    {
        // g_noResource, its second half first.
        union
        {
            unsigned __int64 m_value;
            struct { int m_low; int m_high; };
        } none;
        none.m_high = g_noResource.m_high;
        none.m_low = g_noResource.m_low;
        if (m_zoom == 0 && model->m_unknown498.m_value != none.m_value)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown498, holder->GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
        else if ((m_zoom == 1 || m_zoom == 2 || m_zoom == 3) && model->m_unknown490.m_value != none.m_value)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown490, holder->GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
    }
    HUDElement* last = m_hudElement.Get();
    if (last)
        last->Release();
    ResourceId file;
    file = g_noResource;
    switch (m_zoom)
    {
    case 1:
        file = model->m_unknown518;
        break;
    case 2:
        file = model->m_unknown520;
        break;
    case 3:
        // The best one needs the smartlink.
        if (holder && holder->CanUseTech(16))
            file = model->m_unknown528;
        break;
    }
    if (file != g_noResource && holder)
    {
        srPlayer* player = holder->GetPlayer().Get();
        if (player->IsA<humanPlayer>())
        {
            IO::Resource resource(file, 1, 1);
            ErrorList errors;
            HUDElementList* variants = (HUDElementList*)CreateFromStream(&resource, &errors, (HandlePool)4, HUDElementList::s_class);
            int number = g_hudRenderer->ChooseVariant(variants->GetFiles(), (humanPlayer*)player);
            ResourceId chosen = variants->GetFiles()[number];
            IO::Resource chosenResource(chosen, 1, 1);
            m_hudElement = (HUDElement*)CreateFromStream(&chosenResource, &errors, (HandlePool)4, HUDElement::s_class);
            variants->Release();
        }
    }
}
}
