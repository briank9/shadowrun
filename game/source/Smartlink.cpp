// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Smartlink.cpp - the name is ours, the exe does not give the original one away.
// The tech that locks on to the enemy in front of the weapon.
// The functions are at 0x00872e70-0x00874923 in the exe.
// Not here, they do not match yet: 0x008733d0 (StartWeaponEffect) and 0x00873cf0 (Vf17), which looks 60 metres ahead of the
// weapon for a target and puts the beam in place.
#include "Smartlink.h"
#include <math.h>
#include "ClassData.h"
#include "OrderFormSrEvent.h"
#include "SmartlinkElement.h"
#include "SmartlinkModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "SrWeapon.h"


namespace sr
{
void TellScreens(bool isOn);                                           // 0x00711ce0  the name is a guess

Adept::ComponentClassData* Smartlink::s_class;

class EffectCalls : public PixelStorm::Event
{
public:
    void End();                                                        // 0x006a5b40  at once; the name is ours
};

static const unsigned short s_versions[] = { 0 };   // 0x00f58024

// A place made from its axes. The name is ours.
struct AxesFrame : Matrix4x3
{
    // INLINE: 00872ec0 ?Set@AxesFrame@sr@@QAEAAU12@ABUVec3@@000@Z
    AxesFrame& Set(const Vec3& newX, const Vec3& newY, const Vec3& newZ, const Vec3& newPosition)
    {
        x.x = newX.x;
        x.y = newX.y;
        x.z = newX.z;
        y.x = newY.x;
        y.y = newY.y;
        y.z = newY.z;
        z.x = newZ.x;
        z.y = newZ.y;
        z.z = newZ.z;
        position.x = newPosition.x;
        position.y = newPosition.y;
        position.z = newPosition.z;
        return *this;
    }
};

// FUNCTION: 00872e70 ?UnregisterClass@Smartlink@sr@@SAXXZ
void Smartlink::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00872e90 ?SaveNew@Smartlink@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Smartlink::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Tech::SaveNew(stream, model); }

// FUNCTION: 00872f50 ?Load@Smartlink@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Smartlink::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00872f80 ?Save@Smartlink@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Smartlink::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// Lets go of the enemy.
// FUNCTION: 00872f90 ?ClearTarget@Smartlink@sr@@AAEXXZ
void Smartlink::ClearTarget()
{
    m_lockEffect.Stop(true);
    m_target = 0;
}

// Looks up the joint in which the beam begins and switches on at once if the character can use it.
// FUNCTION: 008730d0 ?SetOwner@Smartlink@sr@@UAEXPBVBiped@2@@Z
void Smartlink::SetOwner(const Biped* newOwner)
{
    Biped* owner = (Biped*)newOwner;
    Tech::SetOwner(owner);
    if (owner)
    {
        SmartlinkModel* model = ((const NodeReference<SmartlinkModel>&)m_model).GetByCall();
        SharedString name(model->m_jointName);
        if (!name.IsBlank())
            m_joint = (Adept::JointElement*)owner->FindJoint(name);
        if (owner->CanUseTech(16))
            SwitchOn(0);
    }
}

static inline float Clamp(float value, float low, float high)
{
    if (value < low)
        return low;
    if (value > high)
        return high;
    return value;
}
static inline float Mix(float a, float b, float fraction) { return (float)((1.0 - fraction) * a + b * fraction); }

// Narrows the beam quickly while there is a target, widens it slowly without one, and moves its texture on.
// FUNCTION: 008731c0 ?Update@Smartlink@sr@@UAEXM@Z
void Smartlink::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    float fraction;
    if (m_target.LookUp())
        fraction = deltaTime * 5.0 + m_fraction;
    else
        fraction = m_fraction - deltaTime;
    m_fraction = fraction;
    m_fraction = Clamp(fraction, 0.0f, 1.0f);
    SmartlinkModel* model = ((const NodeReference<SmartlinkModel>&)m_model).Get();
    m_textureColumn = Mix(model->m_columnSpeed, model->m_lockedColumnSpeed, m_fraction) * deltaTime + m_textureColumn;
    SmartlinkElement* element = m_element.LookUp();
    if (element)
    {
        element->SetFraction(m_fraction);
        element->SetTextureColumn(m_textureColumn);
    }
}

// Only the machine that controls the owner switches it off; his view goes back to normal first.
// FUNCTION: 00873360 ?SwitchOff@Smartlink@sr@@UAEXH@Z
void Smartlink::SwitchOff(int unknown)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        owner->StopZoom();
        Tech::SwitchOff(unknown);
    }
}

// Locks on to somebody: an effect shows it at him, but only when he is an enemy and his player looks through his eyes. 0: lets go.
// FUNCTION: 008736b0 ?SetTarget@Smartlink@sr@@AAEXPAVBiped@2@@Z
void Smartlink::SetTarget(Biped* target)
{
    if (target)
    {
        if (target == m_target.Get())
            return;
        m_lockEffect.Stop(true);
        m_target = 0;
        m_target = target;
        Biped* owner = (Biped*)m_owner.Get();
        bool isEnemy = owner->GetTeam().IsEnemy(target->GetTeam());
        if (isEnemy)
        {
            srPlayer* player = target->GetPlayer().Get();
            if (player && player->Vf3B())
            {
                SmartlinkModel* model = ((const NodeReference<SmartlinkModel>&)m_model).GetByCall();
                const ResourceId& effect = model->m_lockEffect;
                if (effect.m_low != g_noResource.m_low || effect.m_high != g_noResource.m_high)
                {
                    const Matrix4x3& place = target->GetElementHandle().Get()->GetWorldPlace();
                    OrderFormsrEvent* order = new OrderFormsrEvent(effect, target->GetMaterial(), (HandlePool)3, 0, &place, &m_lockEffect,
                                                                   0, CreateSrEvent);
                    order->m_team = target->GetTeam();
                    order->Submit();
                }
            }
        }
    }
    else
    {
        ClearTarget();
    }
}

// Points the beam at somebody whatever stands in front of the weapon; 0: it finds its target itself again.
// FUNCTION: 00873820 ?SetAimTarget@Smartlink@sr@@QAEXPAVBiped@2@@Z
void Smartlink::SetAimTarget(Biped* target)
{
    if (target)
    {
        m_aimTarget = target;
        m_aimMarker = target->GetMarker(1);
    }
    else
    {
        m_aimTarget = 0;
    }
}

// FUNCTION: 00873880 ??1Smartlink@sr@@UAE@XZ
// FUNCTION: 00873ac0 ??_GSmartlink@sr@@UAEPAXI@Z
Smartlink::~Smartlink()
{
    ClearTarget();
    SmartlinkElement* element = m_element.LookUp();
    if (element)
        element->Release();
}

// The tech goes on again as soon as it lies in a quick slot.
// FUNCTION: 008739a0 ?Vf30@Smartlink@sr@@UAEXXZ
void Smartlink::Vf30() { SwitchOn(0); }

// Also shows the line on the weapon, and the screens of the player hear of it.
// FUNCTION: 008739b0 ?StartEffect@Smartlink@sr@@UAEXPAVBiped@2@@Z
void Smartlink::StartEffect(Biped* owner)
{
    Tech::StartEffect(owner);
    StartWeaponEffect();
    if (owner->GetPlayer().LookUp() && owner->GetPlayer().Get()->Vf13())
    {
        owner->StopZoom();
        TellScreens(true);
    }
}

// FUNCTION: 00873a70 ??0Smartlink@sr@@QAE@PAVClassData@@@Z
Smartlink::Smartlink(ClassData* classData) : Tech(classData)
{
    m_isWeaponEffectDone = false;
    m_fraction = 0.0f;
    m_textureColumn = 0.0f;
}

// FUNCTION: 00873af0 ?Create@Smartlink@sr@@SAPAXW4HandlePool@@@Z
void* Smartlink::Create(HandlePool pool) { return new (pool) Smartlink(s_class); }

// FUNCTION: 00873b60 ?RegisterClass@Smartlink@sr@@SAXXZ
void Smartlink::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Smartlink", Tech::s_class, kClassGroupShadowrun, 209, 0, s_versions, 0, 0,
                                           Create);
}

// Ends the effect at the joint, so that it can start again.
// FUNCTION: 00873c60 ?EndWeaponEffect@Smartlink@sr@@AAEX_N@Z
void Smartlink::EndWeaponEffect(bool atOnce)
{
    PixelStorm::Event* effect = m_weaponEffect.GetHandle().LookUp();
    if (effect)
    {
        if (atOnce)
            ((EffectCalls*)effect)->End();
        else
            effect->Stop();
        m_weaponEffect.m_isWaiting = false;
        m_weaponEffect.m_order = 0;
        {
            PixelStorm::EffectReference empty;
            ObjectHandle<Node>& object = m_weaponEffect.m_object;
            object = empty.m_object;
        }
    }
    m_isWeaponEffectDone = false;
}

// Takes the line and the target away again, and the screens of the player hear of it.
// FUNCTION: 00874890 ?EndEffect@Smartlink@sr@@UAEXPAVBiped@2@@Z
void Smartlink::EndEffect(Biped* owner)
{
    Tech::EndEffect(owner);
    ClearTarget();
    EndWeaponEffect(false);
    if (owner->GetPlayer().LookUp() && owner->GetPlayer().Get()->Vf13())
    {
        owner->StopZoom();
        TellScreens(false);
    }
}
}
