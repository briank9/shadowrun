// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrObject.cpp - the name is ours, the exe does not give the original one away.
// The base class of the objects of Shadowrun: health and death, the animation of its joints, effects and sounds, and who has made
// it. The functions are at 0x008da110-0x008e8100 in the exe. The copies of its containers are in SrObjectLists.cpp.
// Left out: 0x008debe0 (LogDeath), 0x008e00d0 (Vf59), 0x008e4880 (InitParts), 0x008e53c0 (AddDamage), 0x008e5f90 (Load), 0x008e7400
// (CreditDamage), 0x008e7790 (TakeHit). 0x008daeb0 stores a matrix in an object whose class nobody knows.
#include "SrObject.h"
#include "AdeptEntityManager.h"
#include "AdeptEventSite.h"
#include "AdeptGameType.h"
#include "AdeptJointElement.h"
#include "AdeptSoundManager.h"
#include "AnglesOfQuaternion.h"
#include "AICoreObject.h"
#include "AttachedListCode.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HitData.h"
#include "Havok.h"
#include "HsvColor.h"
#include "IoResource.h"
#include "SrLightManager.h"
#include "NamedObjects.h"
#include "ObjectAnimStateEngine.h"
#include "ObjectModel.h"
#include "OrderFormSrEvent.h"
#include "RandomNumber.h"
#include "RayCaster.h"
#include "ReceiverMessage.h"
#include "ResourceManager.h"
#include "SkeletonGlue.h"
#include "Rig.h"
#include "SrAbilities.h"
#include "SrBiped.h"
#include "Team.h"
#include "World.h"

// The destructor of EffectReference uses it, and cl puts it into the destructor of Object.
template <>
inline PixelStorm::Event* ObjectHandle<PixelStorm::Event>::Get() const { return LookUp(); }

namespace sr
{
Adept::EntityClassData* Object::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5d82c

// For testing: how Object::ToggleMarkedPart marks. What the last two are for is not known.
bool g_marksAllParts;                                                  // 0x01959f3c
static bool g_unknown1959F3D;                                          // 0x01959f3d
static bool g_unknown1959F3E;                                          // 0x01959f3e

// Puts an object at a new place at rest: calls virtual function 79 with zero for both speeds.
// FUNCTION: 007aa950 ?MoveTo@Object@sr@@UAEXABUMatrix4x3@@_N@Z
void Object::MoveTo(const Matrix4x3& transform, bool keepBody) { MoveToWithVelocity(transform, Vec3::NullVector(), Vec3::NullVector(), keepBody); }

// Sets a text of the object; the text is shared with the caller and not copied.
// FUNCTION: 007bc710 ?Vf0B@Object@sr@@UAEXH@Z
void Object::Vf0B(int text) { m_unknown32C = *(const SharedWString*)text; }

// FUNCTION: 008da110 ?UnregisterClass@Object@sr@@SAXXZ
void Object::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// After an object is added, brings its colour up to date.
// FUNCTION: 008da150 ?Vf1D@Object@sr@@UAEXXZ
void Object::Vf1D() { UpdateColorByHealth(); }

// Adds this sound object to the sound manager (0x1279030) or takes it out, if the manager exists.
// FUNCTION: 008da160 ?AddToSounds@Object@sr@@UAEXXZ
void Object::AddToSounds()
{
    Adept::WSoundManager* manager = g_soundManager;
    if (manager)
        manager->AddObject(this);
}

// Adds this sound object to the sound manager (0x1279030) or takes it out, if the manager exists.
// FUNCTION: 008da180 ?RemoveFromSounds@Object@sr@@UAEXXZ
void Object::RemoveFromSounds()
{
    Adept::WSoundManager* manager = g_soundManager;
    if (manager)
        manager->RemoveObject(this);
}

// Lets the object go away by itself after the given number of seconds.
// FUNCTION: 008da1a0 ?RemoveAfter@Object@sr@@QAEXM@Z
void Object::RemoveAfter(float seconds)
{
    m_isRemovedLater = true;
    m_timeLeft = seconds;
}

// Lets the object die by itself after the given number of seconds.
// FUNCTION: 008da1c0 ?KillAfter@Object@sr@@QAEXM@Z
void Object::KillAfter(float seconds)
{
    m_isKilledLater = true;
    m_timeLeft = seconds;
}

// A number of the model that Vf2F compares with the health; what it stands for is not known.
// FUNCTION: 008da1e0 ?Vf77@Object@sr@@UAEMPBVObjectModel@2@@Z
float Object::Vf77(const ObjectModel* model) { return model->m_unknownAC; }

// The object manager tells the other players.
// FUNCTION: 008da200 ?RequestGroup@Object@sr@@QAEXH@Z
void Object::RequestGroup(int group)
{
    if (group != m_group)
    {
        Adept::EntityManager* manager = g_entityManager;
        manager->SetEntityGroup(this, group);
    }
}

// Goes into the state "paused". An animation from a script does this, too.
// FUNCTION: 008da490 ?Pause@Object@sr@@UAEXXZ
void Object::Pause() { SetState(kStatePaused, 0); }

// Loads an animation for the animation states of an object and tells whether that worked.
// FUNCTION: 008da4a0 ?LoadAnimation@Object@sr@@UAE_NABUResourceId@@PBX@Z
bool Object::LoadAnimation(const ResourceId& id, const void* line)
{
    ObjectAnimStateEngine* states = GetAnimationStates();
    if (states)
        return states->Preload(id, (int)line);
    return false;
}

// Empty follow-up for the animation states of an object.
// FUNCTION: 008da4c0 ?NotifyAnimationStates@Object@sr@@UAEXXZ
void Object::NotifyAnimationStates()
{
    ObjectAnimStateEngine* states = GetAnimationStates();
    if (states)
        states->Unknown4AF880();
}

// A physics body has come: does what SetFixed could not do without it.
// FUNCTION: 008da4e0 ?SetGlue@Object@sr@@UAEXPAVGlue@Havok@@@Z
void Object::SetGlue(Havok::Glue* glue)
{
    Havok::Collidable::SetGlue(glue);
    if (m_isFixedLater)
    {
        SetFixed(true);
        m_isFixedLater = false;
    }
}

// Returns whether no animation is playing any more; true without animation states.
// FUNCTION: 008da510 ?IsAnimationOver@Object@sr@@UAE_NXZ
bool Object::IsAnimationOver()
{
    ObjectAnimStateEngine* states = GetAnimationStates();
    if (states)
        return !states->IsStillPlaying();
    return true;
}

// Changes the team of an object through the object manager, so that the other players hear of it, and gives it the colour of the team.
// FUNCTION: 008dafc0 ?RequestTeam@Object@sr@@UAEXABUTeamId@@@Z
void Object::RequestTeam(const TeamId& team)
{
    Havok::Collidable::RequestTeam(team);
    Adept::Team* data = g_gameType->FindTeam(team);
    if (data)
    {
        m_color = data->GetColor();
        UpdateColorByHealth();
    }
}

// Changes the team of an object and gives it the colour of the team.
// FUNCTION: 008db020 ?SetTeam@Object@sr@@UAEXABUTeamId@@@Z
void Object::SetTeam(const TeamId& team)
{
    Havok::Collidable::SetTeam(team);
    Adept::Team* data = g_gameType->FindTeam(team);
    if (data)
    {
        m_color = data->GetColor();
        UpdateColorByHealth();
    }
}

// Moves an object to a new place and remembers this place.
// FUNCTION: 008db080 ?MoveToWithVelocity@Object@sr@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void Object::MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    Havok::Collidable::MoveToWithVelocity(transform, velocity, spin, keepBody);
    m_lastTransform = transform;
}

// Vec3::Zero (0x004a8ec0) for the one place where the exe calls it; ours always puts it in place.
const Vec3& GetZeroByCall();

// 0 for the first time.
__forceinline Vec3 Object::GetSoundVelocity(const Vec3& position, float deltaTime)
{
    if (!m_hasSoundPosition)
    {
        m_hasSoundPosition = true;
        return Vec3::Zero();
    }
    if (deltaTime != 0.0f)
        return (position - m_lastSoundPosition) / deltaTime;
    return GetZeroByCall();
}

static inline float GetSquareOfLength(const Vec3& v)
{
    double square = (double)v.y * v.y;
    return square + v.x * v.x + v.z * v.z;
}
// The same as LimitSpeed. The original surely has only one of them; cl puts them into the code in two forms.
static inline float GetLimitedSpeed(float speed)
{
    if (speed < 0.0f)
        speed = 0.0f;
    else if (speed > 60.0)
        speed = 60.0f;
    return speed;
}
static inline float LimitSpeed(float speed)
{
    if (speed < 0.0f)
        return 0.0f;
    if (speed > 60.0)
        return 60.0f;
    return speed;
}

// Tells the sound engine how fast the object moves. The highest speed goes down slowly, by 1 with each picture.
// FUNCTION: 008db110 ?UpdateMovementSound@Object@sr@@UAEXM@Z
void Object::UpdateMovementSound(float deltaTime)
{
    Adept::WSoundManager* manager = g_soundManager;
    if (!manager)
        return;
    const Matrix4x3* place = &m_element.Get()->GetWorldPlace();
    Vec3 position = place->position;
    Vec3 velocity = GetSoundVelocity(position, deltaTime);
    float speed = (float)sqrt((double)GetSquareOfLength(velocity));
    m_lastSoundPosition = position;
    float oldMaxSpeed = m_maxSpeed;
    speed = GetLimitedSpeed(speed);
    if (speed > oldMaxSpeed)
    {
        if (speed - oldMaxSpeed > 2.0)
            m_maxSpeed = oldMaxSpeed + 2.0;
        else
            m_maxSpeed = speed;
    }
    float maxSpeed = LimitSpeed(m_maxSpeed);
    m_maxSpeed = maxSpeed;
    if (maxSpeed != oldMaxSpeed)
        manager->SetValue(L"objMaxSpeed", maxSpeed, this);
    if (speed < 1.0f && m_maxSpeed > 0.0f)
    {
        m_maxSpeed = m_maxSpeed - 1.0;
        if (m_maxSpeed < 0.0f)
            m_maxSpeed = 0.0f;
    }
    manager->SetPlace(this, place, &velocity);
}

// Keeps a direction and a number; what they are for is not known.
// FUNCTION: 008db430 ?Vf74@Object@sr@@UAEXABUVec3@@M@Z
void Object::Vf74(const Vec3& direction, float unknown)
{
    m_unknown2C0 = direction;
    m_unknown2CC = unknown;
}

// Passes a colour on to the model of an object, when it has one.
// FUNCTION: 008db460 ?SetModelColor@Object@sr@@UAEXABUVec4@@@Z
void Object::SetModelColor(const Vec4& color)
{
    if (m_joints.GetSize())
        m_joints[0]->SetColor(color);
}

// Returns the entry of a list of the object that belongs to a number, or nothing.
// FUNCTION: 008db510 ?FindJoint@Object@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Object::FindJoint(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= 0)
        return m_joints[part];
    return 0;
}

// Changes the name of the object in the global table of named animation objects.
// FUNCTION: 008db710 ?Vf0A@Object@sr@@UAEXH@Z
void Object::Vf0A(int name) { g_namedObjects->Rename(this, *(const SharedWString*)name); }

// A paused object only leaves the pause when the second value is 1. Then it stops where it is.
// FUNCTION: 008db730 ?SetState@Object@sr@@UAEHHH@Z
int Object::SetState(int state, int unknown)
{
    if (state == kStatePaused)
    {
        int oldState = m_state;
        if (oldState != kStatePaused)
            m_stateBeforePause = oldState;
        m_state = kStatePaused;
        if (oldState == 1)
            Vf39();
        return m_state;
    }
    if (m_state == kStatePaused)
    {
        if (unknown == 1)
        {
            m_state = 2;
            MoveToWithVelocity(GetTransform(), Vec3::Zero(), Vec3::Zero(), false);
            return SetState(state, 0);
        }
        return m_state;
    }
    return Havok::Collidable::SetState(state, unknown);
}

// Probably: Switches a flag on the model of an object on or off, used when an animation moves the object.
// FUNCTION: 008db7f0 ?SwitchRootMovement@Object@sr@@IAEX_N@Z
void Object::SwitchRootMovement(bool isOn)
{
    Adept::RootJointElement* element = m_element.LookUp();
    if (element && element->IsA(Adept::RootJointElement::s_class) && !(element->GetFile() == g_noResource))
        element->SetUnknown208(isOn);
}

template <class T>
static __forceinline void WriteNumber(IO::Stream* stream, T value)
{
    stream->WriteBytes(&value, sizeof(value));
}

// FUNCTION: 008dc0f0 ?Save@Object@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Object::Save(IO::Stream* stream, ErrorList* errors)
{
    Havok::Collidable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        WriteNumber(stream, m_health.Get());
        WriteNumber(stream, m_fullHealth.Get());
        IO::WriteValue(stream, m_name);
        IO::WriteValue(stream, m_unknown32C);
        if (g_resourceManager->IsLoadingSavedGame())
        {
            ObjectAnimStateEngine* states = m_animationStates.Get();
            if (states)
                WriteNumber(stream, states->GetStateId());
        }
    }
}

// Writes what Load reads: full health and no names.
// FUNCTION: 008dc220 ?SaveNew@Object@sr@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
void Object::SaveNew(IO::Stream* stream, const Adept::EntityModel* model)
{
    Havok::Collidable::SaveNew(stream, model);
    float health = 1.0f;
    stream->WriteBytes(&health, sizeof(health));
    stream->WriteBytes(&health, sizeof(health));
    SharedWString empty(L"");
    IO::WriteValue(stream, empty);
    IO::WriteValue(stream, empty);
}

// The settings know most of the joints already.
// FUNCTION: 008dc2f0 ?FindBone@Object@sr@@QAEHH@Z
int Object::FindBone(int name)
{
    int bone;
    if (!GetModel()->GetBoneIndex(name, &bone))
        bone = FindPartByName(g_boneNames[name]);
    return bone;
}

// Tries up to three joints by chance, never the first one. One counts that is half a meter above the middle of the object or higher,
// or less than three meters away from it. Returns whether there is one, with its number and its place.
// FUNCTION: 008dc3e0 ?PickRandomJoint@Object@sr@@QAE_NPAPAVJointElement@Adept@@PAHPAUVec3@@@Z
bool Object::PickRandomJoint(Adept::JointElement** joint, int* index, Vec3* position)
{
    int count = m_joints.GetSize();
    Vec3 middle = m_element.LookUp()->GetWorldPlace().position;
    Adept::JointElement* found = 0;
    int foundIndex = 0;
    Vec3 foundPlace;
    for (int tries = 3; tries > 0; --tries)
    {
        int i = RandomNumber() % (count - 1) + 1;
        if (i >= 0)
        {
            Adept::JointElement* candidate = m_joints[i];
            if (candidate)
            {
                Vec3 place = candidate->GetWorldPlace().position;
                if (place.y >= middle.y + 0.5 || Vec3(middle.x - place.x, middle.y - place.y, middle.z - place.z).Length() < 3.0f)
                {
                    found = candidate;
                    foundIndex = i;
                    foundPlace = place;
                    break;
                }
            }
        }
    }
    if (foundIndex == 0)
        return false;
    *joint = found;
    *index = foundIndex;
    *position = foundPlace;
    return true;
}

// FUNCTION: 008dc580 ?GetHealth@Object@sr@@QAEMXZ
float Object::GetHealth() { return m_health.Get(); }

// Stores the health of an object in its hidden form.
// FUNCTION: 008dc5d0 ?StoreHealth@Object@sr@@QAEXM@Z
void Object::StoreHealth(float health) { m_health.Set(health); }

// FUNCTION: 008dc620 ?GetFullHealth@Object@sr@@QAEMXZ
float Object::GetFullHealth() { return m_fullHealth.Get(); }

// Changes the full health of an object; the health it has lost stays the same.
// FUNCTION: 008dc670 ?SetFullHealth@Object@sr@@QAEXM@Z
void Object::SetFullHealth(float fullHealth)
{
    float health = m_health.Get();
    float oldFullHealth = m_fullHealth.Get();
    health = fullHealth - oldFullHealth + health;
    if (health > fullHealth)
        health = fullHealth;
    m_health.Set(health);
    m_fullHealth.Set(fullHealth);
}

// FUNCTION: 008dc7e0 ?IsDead@Object@sr@@QAE_NPBVObjectModel@2@@Z
bool Object::IsDead(const ObjectModel* model)
{
    if (!model->m_unknown8D)
        return false;
    return GetHealth() <= model->m_unknownA4;
}

// Whether the health is not above the number that Vf77 returns. Always false when the model has a certain flag off.
// FUNCTION: 008dc820 ?Vf2F@Object@sr@@UAE_NH@Z
bool Object::Vf2F(int model)
{
    const ObjectModel* settings = (const ObjectModel*)model;
    if (!settings->m_unknown8F)
        return false;
    double health = GetHealth();
    return Vf77(settings) >= health;
}

// FUNCTION: 008dc880 ?IsAlive@Object@sr@@QAE_NPBVObjectModel@2@@Z
bool Object::IsAlive(const ObjectModel* model)
{
    bool isDead = model->m_unknown8D && GetHealth() <= model->m_unknownA4;
    return !isDead;
}

// Ends the lasting effect and removes its phenomenon.
// FUNCTION: 008dc8c0 ?StopLastingEffect@Object@sr@@QAEXXZ
void Object::StopLastingEffect()
{
    m_hasLastingEffect = false;
    m_lastingEffectNumber = 0;
    Component* phenomena = m_lastingPhenomena.LookUp();
    if (phenomena)
        phenomena->Release();
}

// Tells the magic or tech that made an object that the object is dead.
// FUNCTION: 008dc930 ?NotifyMakerDead@Object@sr@@UAEXXZ
void Object::NotifyMakerDead()
{
    Magic* magic = m_makerMagic.LookUp();
    if (magic)
        magic->OnObjectDead(this);
    Tech* tech = m_makerTech.LookUp();
    if (tech)
        tech->OnObjectDead(this);
}

// Tells the magic or tech that made an object that the object was removed.
// FUNCTION: 008dc9e0 ?NotifyMakerRemoved@Object@sr@@UAEXXZ
void Object::NotifyMakerRemoved()
{
    Magic* magic = m_makerMagic.LookUp();
    if (magic)
        magic->OnObjectRemoved(this);
    Tech* tech = m_makerTech.LookUp();
    if (tech)
        tech->OnObjectRemoved(this);
}

// From 0 to 1.
static __forceinline float GetShareOfHealth(float health, float full, float lowest)
{
    float share = (health - lowest) / (full - lowest);
    if (share < 0.0f)
        share = 0.0f;
    else if (share > 1.0f)
        share = 1.0f;
    return share;
}

// The settings say whether the color shows the health, the team or both.
// FUNCTION: 008dca90 ?UpdateColorByHealth@Object@sr@@UAEXXZ
void Object::UpdateColorByHealth()
{
    const ObjectModel* model = GetModel();
    float fullHealth = m_fullHealth.Get();
    float health = m_health.Get();
    if (model->m_unknown8A && model->m_unknown8B)
    {
        float share = GetShareOfHealth(health, fullHealth, model->m_unknownA4);
        float hue, saturation, brightness, opacity;
        GetHsv(m_color, &hue, &saturation, &brightness, &opacity);
        brightness = (1.0 - share) * 0.2f + share;
        Vec4 color;
        color = GetColorOfHsv(hue, 1.0f, brightness, opacity);
        SetModelColor(color);
    }
    else if (model->m_unknown8A)
    {
        float share = GetShareOfHealth(health, fullHealth, model->m_unknownA4);
        Vec4 color(share, share, share, 1.0f);
        SetModelColor(color);
    }
    else if (model->m_unknown8B)
    {
        SetModelColor(m_color);
    }
}

// Adds the damage of the hit to the health, up to the full health. Only for models that can be healed, and not for the dead.
// A machine that does not decide about the object changes nothing, but returns true.
// FUNCTION: 008dcd10 ?Heal@Object@sr@@UAE_NPBVObjectModel@2@PAUHitData@@@Z
bool Object::Heal(const ObjectModel* model, HitData* hit)
{
    if (!model->m_unknown89)
        return false;
    float fullHealth = m_fullHealth.Get();
    float health = m_health.Get();
    if (health >= fullHealth)
        return false;
    Adept::EntityManager* manager = g_entityManager;
    if (IsAlive(model))
    {
        // The server decides about these.
        if (!manager->m_decidesTeams && g_entityManager->IsSentObject(this))
            return true;
        float amount = hit->m_damage;
        if (amount > fullHealth - health)
            amount = fullHealth - health;
        OnHealthChange(hit, -amount);
        float newHealth = amount + health;
        if (newHealth > fullHealth)
            newHealth = fullHealth;
        m_health.Set(newHealth);
        return true;
    }
    return false;
}

// Returns a value from the settings of the object (+0x9c).
// FUNCTION: 008dcef0 ?GetNormalHealth@Object@sr@@UAEMXZ
float Object::GetNormalHealth() { return GetModel()->m_unknown9C; }

// Sets the health of an object and kills it when the health falls to its limit.
// FUNCTION: 008dcf50 ?SetHealth@Object@sr@@UAEXM@Z
void Object::SetHealth(float health)
{
    const ObjectModel* model = GetModel();
    if (!model)
        return;
    if (model->m_unknown8D && GetHealth() <= model->m_unknownA4)
        return;
    m_health.Set(health);
    if (model->m_unknown8D && GetHealth() <= model->m_unknownA4)
        Die(0);
}

// Lets the object die, unless its health is at the lowest value already.
// FUNCTION: 008dd040 ?Kill@Object@sr@@UAEXXZ
void Object::Kill()
{
    const ObjectModel* model = GetModel();
    if (!model->m_unknown8D || !(GetHealth() <= model->m_unknownA4))
        Die(0);
}

// A spell has made the object: its owner is who cast the spell.
// FUNCTION: 008dd0c0 ?SetOwnerFromMagic@Object@sr@@UAEXPAVBiped@2@PAVMagic@2@@Z
void Object::SetOwnerFromMagic(Biped* owner, Magic* magic)
{
    m_owner = owner;
    m_makerMagic = magic;
    m_ownerPlayer = owner->GetPlayer();
}

// The same for an object that a piece of tech has made.
// FUNCTION: 008dd120 ?SetOwnerFromTech@Object@sr@@UAEXPAVBiped@2@PAVTech@2@@Z
void Object::SetOwnerFromTech(Biped* owner, Tech* tech)
{
    m_owner = owner;
    m_makerTech = tech;
    m_ownerPlayer = owner->GetPlayer();
}

// Forgets who owns the object, and which tech or magic has made it.
// FUNCTION: 008dd180 ?ForgetOwner@Object@sr@@QAEXXZ
void Object::ForgetOwner()
{
    m_owner = 0;
    m_makerTech = 0;
    m_makerMagic = 0;
    m_ownerPlayer = 0;
}

static __forceinline void SetPlace(Matrix4x3& out, const Quaternion& rotation, const Vec3& position)
{
    Vec3 place = position;
    Matrix4x3 turned;
    turned.SetRotation(rotation);
    out.x = turned.x;
    out.y = turned.y;
    out.z = turned.z;
    out.position = place;
}

// Puts the joints and markers where an animation wants them. A joint that the settings name moves the whole object instead, as far
// as they say so.
// FUNCTION: 008dd1a0 ?ApplyPose@Object@sr@@QAEXPAVChannelData@FasaAnim@@@Z
void Object::ApplyPose(FasaAnim::ChannelData* pose)
{
    const ObjectModel* model = GetModel();
    char* data = pose->GetData();
    Vec4* positions = (Vec4*)(data + pose->GetPlace(1));
    Quaternion* rotations = (Quaternion*)(data + pose->GetPlace(0));
    Vec4* vectors = (Vec4*)(data + pose->GetPlace(2));
    float* numbers = (float*)(data + pose->GetPlace(3));
    Adept::RootJointElement* root = (Adept::RootJointElement*)m_joints[0];
    for (int i = model->m_unknownB4; i < m_joints.GetSize(); i++)
        SetPlace(root->GetJointLocalPlacements()[i], rotations[i], *(const Vec3*)&positions[i]);
    for (int i = 0; i < m_markers.GetSize(); i++)
    {
        Adept::Site* marker = m_markers[i];
        if (marker)
            SetPlace(marker->GetPlace(), rotations[m_joints.GetSize() + i], *(const Vec3*)&positions[m_joints.GetSize() + i]);
    }
    if (model->m_unknownBC != -1 && model->m_unknownC4 != -1)
    {
        Vec3 velocity = *(const Vec3*)&vectors[model->m_unknownBC];
        Vec3 movement = *(const Vec3*)&positions[model->m_unknownC4];
        if (model->m_unknownC0 != -1 && model->m_unknownC8 != -1)
        {
            m_unknown220 = Vec3(velocity.x, 0.0f, velocity.z);
            m_rootMovement = Vec3(movement.x, 0.0f, movement.z);
            m_hasRootMovement = true;
            root->GetJointLocalPlacements()[m_rootJoint].SetPlace(Vec3(0.0f, movement.y, 0.0f));
        }
        else
        {
            m_unknown220 = velocity;
            m_rootMovement = movement;
            m_hasRootMovement = true;
        }
    }
    if (model->m_unknownC0 != -1 && model->m_unknownC8 != -1)
    {
        Vec3 movement = *(const Vec3*)&positions[model->m_unknownC8];
        m_unknown220.y = vectors[model->m_unknownC0].y;
        m_rootMovement.y = movement.y;
    }
    if (model->m_unknownB8 != -1 && model->m_unknownC4 != -1)
    {
        Vec3 spin = *(const Vec3*)&vectors[model->m_unknownB8];
        Quaternion rotation = rotations[model->m_unknownC4];
        m_unknown22C = spin;
        AnglesOfQuaternion angles;
        angles.SetFromRotation(rotation);
        m_rootAngles = angles;
        m_hasRootMovement = true;
    }
    FasaAnim::ClipEvent* events = pose->GetEvents();
    for (int i = 0; i < pose->m_numEvents; i++)
        HandleAnimationEvent(events[i]);
    int numNumbers = model->m_unknown128.GetSize();
    if (numNumbers > 0)
    {
        Adept::RootJointElement* element = (Adept::RootJointElement*)m_joints[0];
        element->GetWeights().Resize(numNumbers);
        for (int i = 0; i < numNumbers; i++)
            element->GetWeights()[i] = numbers[model->m_unknown128[i]];
    }
}

// Carries out an event of an animation: starts or stops an effect at a joint or marker, or changes a value.
// FUNCTION: 008ddc30 ?HandleAnimationEvent@Object@sr@@UAEXABUClipEvent@FasaAnim@@@Z
void Object::HandleAnimationEvent(const FasaAnim::ClipEvent& event)
{
    int kind = event.m_kind;
    if (kind == kEventEffectAtJoint || kind == kEventEffectAtMarker)
    {
        ResourceId effect = *(const ResourceId*)event.m_unknown30;
        if (effect == g_noResource)
            return;
        Adept::Site* marker = 0;
        Adept::JointElement* joint = 0;
        if (kind == kEventEffectAtJoint)
        {
            int part = event.m_bone;
            if (part < 0 && part >= m_joints.GetSize())
                return;
            joint = m_joints[part];
        }
        else
        {
            int part = event.m_bone - m_joints.GetSize();
            if (part < 0 && part >= m_markers.GetSize())
                return;
            marker = m_markers[part];
        }
        Matrix4x3 place;
        place.SetRotation((const Quaternion&)event.m_unknown00);
        place.position = Vec3((const Vec3&)event.m_unknown10);
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments(0, this, this, marker, joint, 0, 0, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    else if (kind == kEventRefreshEffect)
    {
        int part = event.m_bone - m_joints.GetSize();
        if (part < 0 && part >= m_markers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_markers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (running)
            return;
        ResourceId effect = *(const ResourceId*)event.m_unknown30;
        if (effect != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, marker, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
    }
    else if (kind == kEventStopEffect)
    {
        int part = event.m_bone - m_joints.GetSize();
        if (part < 0 && part >= m_markers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_markers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (running && running->IsEndless())
        {
            running->Stop();
            marker->m_isRunning = false;
        }
    }
    else if (kind == kEventSetValue)
    {
        int part = event.m_bone - m_joints.GetSize();
        if (part < 0 && part >= m_markers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_markers[part];
        unsigned value = event.m_unknown28;
        if (!marker->m_hasUnknown50 || value != marker->m_unknown50)
        {
            marker->m_unknown50 = value;
            GetAI().Get();
        }
        marker->m_hasUnknown50 = true;
    }
}

// Tells whether the object allows an action: for the actions 1 and 17 a switch in its settings decides, all others are allowed.
// FUNCTION: 008de140 ?Vf17@Object@sr@@UAE_NHH@Z
bool Object::Vf17(int action, int unknown2)
{
    switch (action)
    {
    case 1:
    case 17:
        return GetModelByCall()->m_unknown91;
    case 0:
    case 2:
    case 3:
        return true;
    default:
        return true;
    }
}

// Other threads may read the physics world, but not change it.
class WorldReadLock
{
public:
    WorldReadLock() { g_physicsWorld->GetLock().EnterRead(); }
    ~WorldReadLock() { g_physicsWorld->GetLock().LeaveRead(); }
};
static inline unsigned short GetGroupOf(const ObjectHandle<Havok::Glue>& handle)
{
    unsigned short group = 0;
    Havok::Glue* glue = handle.LookUp();
    if (glue)
        group = glue->GetFilterGroup();
    return group;
}

// Sends a ray down through the object, which ends below its feet.
// FUNCTION: 008de190 ?GetGroundMaterial@Object@sr@@QAE?AUMaterialId@@XZ
MaterialId Object::GetGroundMaterial()
{
    Adept::RootJointElement* element = m_element.LookUp();
    Vec3 up = element->GetWorldPlace().y;
    Vec3 top = element->GetWorldPlace().position;
    Vec3 bottom = top;
    for (int i = 0; i < 3; i++)
        top[i] += up[i];
    for (int i = 0; i < 3; i++)
        bottom[i] -= up[i];
    hkVector4 from, to;
    Convert(from, top);
    Convert(to, bottom);
    {
        Havok::RayCaster caster(2, GetGroupOf(GetGlueHandle()), from, to);
        WorldReadLock lock;
        if (g_physicsWorld->CastRay(caster))
            return caster.GetHitMaterial();
    }
    return MaterialId();
}

// Finds a marker of the model by its name, 0 when there is none or the name is that of a joint.
// FUNCTION: 008dea70 ?FindMarker@Object@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Object::FindMarker(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= m_jointNames.GetSize())
        return m_markers[part - m_joints.GetSize()];
    return 0;
}

// Finds a joint (j_) or marker (s_) of an object by its name.
// FUNCTION: 008deab0 ?FindJointOrMarker@Object@sr@@UAEXVSharedString@@PAVObjectHandleBase@@1@Z
void Object::FindJointOrMarker(SharedString name, ObjectHandleBase* joint, ObjectHandleBase* marker)
{
    if (name.FindText("j_").GetText())
    {
        Node* found = FindJoint(name);
        if (found)
            *joint = (const ObjectWithHandle*)found;
    }
    else if (name.FindText("s_").GetText())
    {
        Node* found = FindMarker(name);
        if (found)
            *marker = (const ObjectWithHandle*)found;
    }
}

// A dead object or one that is busy keeps its state.
// FUNCTION: 008df2e0 ?SetAnimationState@Object@sr@@QAEXH@Z
void Object::SetAnimationState(int state)
{
    const ObjectModel* model = GetModel();
    ObjectAnimStateEngine* states = m_animationStates.LookUp();
    if (m_poses && states && !IsDead(model))
    {
        if (!Vf2F((int)model) && !states->IsBusyOrWaiting() && states->HasState())
            states->ChangeState(state);
    }
}

// FUNCTION: 008df3d0 ?GetAnimationStates@Object@sr@@UAEPAVObjectAnimStateEngine@2@XZ
ObjectAnimStateEngine* Object::GetAnimationStates() { return m_animationStates.LookUp(); }

// Passes a value on to the animation states of an object.
// FUNCTION: 008df420 ?ForwardToAnimationStates@Object@sr@@UAEXH@Z
void Object::ForwardToAnimationStates(int value)
{
    ObjectAnimStateEngine* states = m_animationStates.LookUp();
    if (states)
        states->ChangeState(value);
}

// Starts the start effect of an object, only once.
// FUNCTION: 008dfa70 ?StartFirstEffect@Object@sr@@QAEXXZ
void Object::StartFirstEffect()
{
    if (!m_hasStartedFirstEffect)
    {
        const ObjectModel* model = GetModelByCall();
        const ResourceId& effect = model->m_unknownE0;
        if (!(effect == g_noResource))
        {
            const Matrix4x3& place = m_element.Get()->GetWorldPlace();
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
        m_hasStartedFirstEffect = true;
    }
}

// The effect gets the color of the team.
// FUNCTION: 008dfb90 ?UpdateDeadEffect@Object@sr@@QAEXPBVObjectModel@2@@Z
void Object::UpdateDeadEffect(const ObjectModel* model)
{
    PixelStorm::Event* effect = m_deadEffect.GetHandle().LookUp();
    if (!IsDead(model))
    {
        if (!effect)
        {
            if (m_deadEffect.IsWaiting())
                return;
            if (IsRemoved())
                return;
            if (model->m_unknownE8 == g_noResource)
                return;
            const Matrix4x3& place = m_element.Get()->GetWorldPlace();
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknownE8, GetGroundMaterial(), (HandlePool)3, 0, &place, &m_deadEffect, 0,
                                                           CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
            return;
        }
    }
    else if (!effect)
        return;
    Adept::Team* team = g_gameType->FindTeam(GetTeam());
    if (team)
        effect->SetColor((const Vec3&)team->GetColor());
}

// Per-frame update of the animation of an object.
// FUNCTION: 008dfd60 ?Vf2C@Object@sr@@UAEXH@Z
void Object::Vf2C(int unknown)
{
    const Adept::EntityStep* step = (const Adept::EntityStep*)unknown;
    UpdateLife(step);
    m_unknown220 = Vec3::NoDirection();
    m_unknown22C = Vec3::NoDirection();
    float deltaTime = g_gameClock->GetFrameTime();
    ObjectAnimStateEngine* states = m_animationStates.LookUp();
    const ObjectModel* model = (const ObjectModel*)step->m_model;
    if (m_poses && states)
    {
        if (!IsDead(model))
        {
            if (!Vf2F((int)model) && !states->IsBusyOrWaiting())
            {
                if (!states->HasState())
                    states->ChangeState(ObjectAnimStateEngine::kStateMoving);
                else if (states->GetStateId() == ObjectAnimStateEngine::kStateIdle)
                    states->ChangeState(ObjectAnimStateEngine::kStateMoving);
                else if (states->GetStateId() == ObjectAnimStateEngine::kStateActing)
                {
                    if (!m_isActing)
                        states->ChangeState(ObjectAnimStateEngine::kStateMoving);
                }
                else if (states->GetStateId() == ObjectAnimStateEngine::kStateMoving && m_isActing)
                    states->ChangeState(ObjectAnimStateEngine::kStateActing);
            }
        }
        m_hasRootMovement = false;
        m_rootAngles = Angles::None();
        m_rootMovement = Vec3::Origin();
        for (int i = 0; i < m_unknown168.GetSize(); i++)
        {
            Node* node = m_unknown168[i];
            if (node->IsA(Adept::EventSite::s_class))
                ((Adept::EventSite*)node)->m_isRefreshed = false;
        }
        if (states->Advance(deltaTime))
        {
            states->AddPose(m_poses, 1.0f);
            m_poses->Apply();
            m_poses->Clear();
            m_flags |= kHasMoved;
        }
        else
        {
            m_poses->Clear();
        }
        if (states->GetStillPoseFlag())
        {
            if (!m_movesByAnimation)
            {
                m_movesByAnimation = true;
                SwitchRootMovement(true);
            }
        }
        else
        {
            if (m_movesByAnimation)
            {
                m_movesByAnimation = false;
                SwitchRootMovement(false);
            }
        }
        if (states->GetStateId() >= 0)
            SetFixed(true);
    }
}

// Probably: Marks or unmarks joints and markers with a given name, all of them for an empty name.
// FUNCTION: 008e1790 ?ToggleMarkedPart@Object@sr@@UAEXABVSharedWString@@_N1@Z
void Object::ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2)
{
    g_unknown1959F3E = unknown1;
    g_unknown1959F3D = unknown2;
    if (name.IsBlank())
    {
        m_markedJoints.Fill(g_marksAllParts, m_jointNames.GetSize());
        m_markedMarkers.Fill(g_marksAllParts, m_markers.GetSize());
        return;
    }
    g_marksAllParts = true;
    for (int i = 0; i < m_jointNames.GetSize(); i++)
    {
        if (m_jointNames[i] == ToUtf8(name).GetText())
        {
            m_markedJoints[i] = !m_markedJoints[i];
            break;
        }
    }
    for (int i = 0; i < m_markers.GetSize(); i++)
    {
        if (m_markers[i]->GetName() == ToUtf8(name))
        {
            m_markedMarkers[i] = !m_markedMarkers[i];
            break;
        }
    }
}

// The model keeps what was found for the names that have a number.
// FUNCTION: 008e1ac0 ?FindPartByName@Object@sr@@UAEHABVSharedString@@@Z
int Object::FindPartByName(const SharedString& name)
{
    SharedString lowerName(name);
    lowerName.MakeOwn();
    lowerName.ToLower();
    if (lowerName == "j_gun")
        return -1;
    int part = -1;
    ObjectModel* model = GetModelByCall();
    int bone = GetBoneNumber(lowerName);
    if (bone != -1 && model->GetBoneIndex(bone, &part))
        return part;
    int numJoints = m_jointNames.GetSize();
    int numMarkers = m_markers.GetSize();
    if (numJoints && strncmp(lowerName.GetText(), "j_", 2) == 0)
    {
        for (int i = 0; i < numJoints; i++)
        {
            SharedString jointName = m_jointNames[i];
            if (lowerName == jointName.GetText())
            {
                part = i;
                goto found;
            }
            if (lowerName.FindText("_blendweight_").GetText() && lowerName.FindText(jointName).GetText())
            {
                part = i;
                goto found;
            }
        }
    }
    if (numMarkers && strncmp(lowerName.GetText(), "s_", 2) == 0)
    {
        for (int i = 0; i < numMarkers; i++)
        {
            SharedString markerName = m_markers[i]->GetName();
            if (lowerName == markerName.GetText())
            {
                part = numJoints + i;
                break;
            }
        }
    }
found:
    if (bone != -1)
        model->SetBoneIndex(bone, part);
    return part;
}

// Deletes an object from the world and plays an effect at its place, if one is set.
// FUNCTION: 008e1e40 ?Delete@Object@sr@@UAEXXZ
void Object::Delete()
{
    const ObjectModel* model = GetModel();
    NotifyMakerRemoved();
    if (!(model->m_unknown100 == g_noResource))
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown100, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->m_team = GetTeam();
        order->SetObject(this, this, false, 0);
        order->Submit();
    }
    Adept::Entity::Delete();
}

// An object is removed from the world: plays the effect with which it goes.
// FUNCTION: 008e1fa0 ?Condemn@Object@sr@@UAEXXZ
void Object::Condemn()
{
    if (IsRemoved())
        return;
    NotifyMakerRemoved();
    ObjectModel* model = GetModelByCall();
    bool decides = g_entityManager->m_decidesTeams;
    if (decides && !(model->m_unknown100 == g_noResource))
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown100, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->m_team = GetTeam();
        order->SetAttachments((Node*)GetCell(), 0, 0, 0, 0, 0, 0, false, 0);
        order->Submit();
    }
    Adept::Entity::Condemn();
}

// The game type gives points for it. The object is removed after a time that the settings give.
// FUNCTION: 008e20e0 ?OnDestroyed@Object@sr@@UAEXXZ
void Object::OnDestroyed()
{
    const ObjectModel* model = GetModel();
    if (m_health.Get() > Vf77(model))
        m_health.Set(Vf77(model));
    bool decides = g_entityManager->m_decidesTeams;
    if (decides || !g_entityManager->IsSentObject(this))
    {
        if (g_gameType)
            g_gameType->RewardKill(this, 1);
        if (model->m_unknown90)
        {
            if (GetState() == 1)
                SetState(2, 0);
            m_isRemovedLater = true;
            m_timeLeft = model->m_unknownA8;
        }
    }
    if (!(model->m_unknownF8 == g_noResource))
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknownF8, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, false, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    if (ObjectAnimStateEngine* states = m_animationStates.LookUp())
        states->ChangeState(4);
    const SharedWString* name = GetName();
    if (name && g_srLightManager)
        g_srLightManager->SwitchOffLights(*name);
}

// Starts or ends the effect that an object shows while its health is low.
// FUNCTION: 008e23d0 ?UpdateLowHealthEffect@Object@sr@@UAEXXZ
void Object::UpdateLowHealthEffect()
{
    const ObjectModel* model = GetModel();
    if (model->m_unknown118 == 0.0f)
        return;
    if (!IsDead(model))
    {
        float health = m_health.Get();
        if (!((double)health > model->m_unknown118))
        {
            if (m_lowHealthEffect.Get())
                return;
            if (m_lowHealthEffect.IsWaiting())
                return;
            if (!(model->m_unknown120 != g_noResource))
                return;
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown120, GetGroundMaterial(), (HandlePool)3, 0, 0, &m_lowHealthEffect, 0,
                                                           CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
            return;
        }
    }
    m_lowHealthEffect.Stop(false);
}

// Passes one argument on to a function of the object behind the pointer at offset 4.
// FUNCTION: 008e25c0 ?Apply@ObjectApplyCallback@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void ObjectApplyCallback::Apply(FasaAnim::ChannelData* pose) { m_object->ApplyPose(pose); }

// So that only those who hit it lately get credit for the end of the object.
// FUNCTION: 008e25d0 ?DecayDamageNotes@Object@sr@@QAEXM@Z
void Object::DecayDamageNotes(float deltaTime)
{
    Adept::GameType* gameType = g_gameType;
    if (gameType == 0)
        return;
    for (DamageNotes::iterator it = m_damageNotes.begin(); it != m_damageNotes.end();)
    {
        float speed = gameType->Vf31();
        if (it->Decay(speed, deltaTime))
            m_damageNotes.erase(it++);
        else
            ++it;
    }
}

// Keeps a copy of the present place of an object.
// FUNCTION: 008e2700 ?KeepTransform@Object@sr@@QAEXPBUMatrix4x3@@@Z
void Object::KeepTransform(const Matrix4x3* transform)
{
    if (transform == 0)
        transform = &m_element.Get()->GetWorldPlace();
    m_lastTransform.CopyFrom(*transform);
}

// The bodies of a skeleton only follow the object, or they do not.
// FUNCTION: 008e2730 ?SetFixed@Object@sr@@UAEX_N@Z
void Object::SetFixed(bool isFixed)
{
    Havok::Glue* glue = GetGlueHandle().LookUp();
    if (glue)
    {
        Havok::WorldWriteLock lock;
        if (glue->IsA(Havok::SkeletonGlue::s_class))
        {
            Havok::SkeletonGlue* skeleton = (Havok::SkeletonGlue*)glue;
            if (isFixed)
            {
                if (!skeleton->GetUnknown3C())
                {
                    m_lastTransform.CopyFrom(m_element.Get()->GetWorldPlace());
                    skeleton->SetUnknown3C(true);
                    if (glue->IsUpdatedAfterStep())
                    {
                        glue->StopUpdateAfterStep();
                        if (!glue->IsUpdatedBeforeStep())
                            glue->StartUpdateBeforeStep();
                    }
                }
            }
            else if (skeleton->GetUnknown3C())
            {
                skeleton->SetUnknown3C(false);
                if (glue->IsUpdatedBeforeStep())
                {
                    glue->StopUpdateBeforeStep();
                    if (!glue->IsUpdatedAfterStep())
                        glue->StartUpdateAfterStep();
                }
            }
        }
        else
        {
            // ORIGINAL BUG: isFixed is not looked at, so these stay fixed.
            glue->SetFixed(true);
        }
    }
    else
    {
        m_isFixedLater = true;
    }
}

// Follow-up after an object was put into the world.
// FUNCTION: 008e2d10 ?Vf2A@Object@sr@@UAEXXZ
void Object::Vf2A()
{
    const ObjectModel* model = GetModel();
    if (!(model->m_unknownE0 == g_noResource))
    {
        m_hasStartedFirstEffect = false;
        StartFirstEffect();
        if (GetState() == 1)
            SetState(3, 0);
    }
}

// Most objects do nothing by themselves; these ones wake up.
// FUNCTION: 008e2da0 ?Activate@Object@sr@@UAEXPAVErrorList@@@Z
void Object::Activate(ErrorList* errors)
{
    Adept::Entity::Activate(errors);
    const ObjectModel* model = GetModel();
    ObjectList<Phenomena>::Iterator it(m_phenomena);
    for (Phenomena* phenomena = it.Get(); phenomena; phenomena = it.Get())
    {
        ++it;
        if (phenomena->IsReady() && GetState() == 1)
            SetState(2, 0);
    }
    if (model->m_unknown88)
    {
        if (GetState() == 1)
            SetState(2, 0);
        float seconds = model->m_unknown94;
        KillAfter(seconds);
    }
    if (m_animationStates.LookUp() && GetState() == 1)
        SetState(2, 0);
    if (!(model->m_unknownE0 == g_noResource) && GetState() == 1)
        SetState(3, 0);
}

// Runs the base entity update of the VTV, then under the world lock updates the transform of every attached object that needs it.
// FUNCTION: 008e2f20 ?ApplyPlacementMarks@Object@sr@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* Object::ApplyPlacementMarks(Adept::Cell* cell, int options)
{
    bool hasMoved = HasMoved();
    cell = Adept::Entity::ApplyPlacementMarks(cell, options);
    if (hasMoved && !m_unknown343)
    {
        Havok::WorldWriteLock lock;
        ObjectList<Phenomena>::Iterator it(m_phenomena);
        while (Phenomena* phenomena = it.Get())
        {
            ++it;
            if (phenomena->GetShape())
                phenomena->FollowObject(this);
        }
    }
    return cell;
}

// Lets the areas around an object, such as gas or healing, act on what is inside them.
// FUNCTION: 008e3010 ?UpdatePhenomena@Object@sr@@QAEXPBUEntityStep@Adept@@@Z
void Object::UpdatePhenomena(const Adept::EntityStep* step)
{
    m_isActing = false;
    const ObjectModel* model = (const ObjectModel*)step->m_model;
    if (IsDead(model))
        return;
    if (m_hasActivePhenomena)
    {
        ObjectList<Phenomena>::Iterator it(m_phenomena);
        for (Phenomena* phenomena = it.Get(); phenomena; phenomena = it.Get())
        {
            ++it;
            if (phenomena->IsReady())
            {
                phenomena->Act(step->m_time, this);
                if (phenomena->IsActing())
                    m_isActing = true;
            }
        }
    }
    Phenomena* lasting = m_lastingPhenomena.Get();
    if (lasting)
        lasting->Act(step->m_time, this);
}

// Runs the base class step, then under the world lock switches on every object in the biped's attached-object cache.
// FUNCTION: 008e30f0 ?StartLoading@Object@sr@@UAEXXZ
void Object::StartLoading()
{
    Havok::Collidable::StartLoading();
    Havok::WorldWriteLock lock;
    ObjectList<Phenomena>::Iterator it(m_phenomena);
    while (Phenomena* phenomena = it.Get())
    {
        ++it;
        phenomena->SetActive(true);
    }
}

// Runs the base class step, then under the world lock switches off every object in the biped's attached-object cache.
// FUNCTION: 008e31b0 ?SwitchOff@Object@sr@@UAEXXZ
void Object::SwitchOff()
{
    Havok::Collidable::SwitchOff();
    Havok::WorldWriteLock lock;
    ObjectList<Phenomena>::Iterator it(m_phenomena);
    while (Phenomena* phenomena = it.Get())
    {
        ++it;
        phenomena->SetActive(false);
    }
}

// Starts, changes or ends the lasting effect on an object.
// FUNCTION: 008e3270 ?SetLastingEffect@Object@sr@@UAEXUResourceId@@0I@Z
void Object::SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number)
{
    if (number > m_lastingEffectNumber)
    {
        m_lastingEffect = effect;
        m_lastingPhenomenaModel = phenomena;
        m_lastingEffectNumber = number;
        if (m_hasLastingEffect)
            StopLastingEffect();
        m_hasLastingEffect = true;
        if (!(m_lastingPhenomenaModel == g_noResource))
        {
            ErrorList errors;
            Phenomena* component = (Phenomena*)Adept::Component::CreateFromModel(0, m_lastingPhenomenaModel, &errors, (HandlePool)4, Phenomena::s_class);
            component->SetOwner(this);
            component->SetActive(true);
            m_lastingPhenomena = component;
            m_hasActivePhenomena = true;
        }
        if (!(m_lastingEffect == g_noResource))
        {
            const Matrix4x3& place = m_element.Get()->GetWorldPlace();
            OrderFormsrEvent* order = new OrderFormsrEvent(m_lastingEffect, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
    }
    NotifyMakerDead();
}

// The message for the AI that an object is gone. It is one for all: nobody keeps it.
static inline Adept::ReceiverMessage* MakeDeathMessage(unsigned short index)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(9, 0, 0, index);
    return message;
}

// The object has no health left: tells its maker and the AI, shows the effect of its end and says when it is removed.
// FUNCTION: 008e34c0 ?Die@Object@sr@@UAEXH@Z
void Object::Die(int unknown)
{
    const ObjectModel* model = LookUpModel();
    if (m_health.Get() > model->m_unknownA4)
        m_health.Set(model->m_unknownA4);
    Vf8A();
    StopLastingEffect();
    NotifyMakerDead();
    m_timeOfDeath = g_gameClock->GetExactTime();
    Adept::SendToListeners(MakeDeathMessage(GetHandleIndex()), Adept::AICoreObject::s_class);
    bool decides = g_entityManager->m_decidesTeams;
    if ((decides || !g_entityManager->IsSentObject(this)) && model->m_unknown8E)
    {
        if (GetState() == 1)
            SetState(2, 0);
        m_isRemovedLater = true;
        m_timeLeft = model->m_unknownA0;
    }
    const ResourceId& effect = model->m_unknownF0;
    if (!(effect == g_noResource))
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetGroundMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    m_deadEffect.Stop(false);
    if (ObjectAnimStateEngine* states = m_animationStates.LookUp())
        states->ChangeState(3);
    // ORIGINAL BUG: the loop never goes to the next entry. With something attached to the object the game would hang here.
    AttachedList::Range attached = m_attached.GetRange();
    while (attached.m_next != attached.m_end)
        (*attached.m_next)->End();
}

// An animation of the object has ended: decides what comes next.
// FUNCTION: 008e37e0 ?OnAnimationFinished@Object@sr@@UAEXPBVObjectModel@2@@Z
void Object::OnAnimationFinished(const ObjectModel* model)
{
    if (IsDead(model))
        return;
    m_unknown337 = false;
    ObjectAnimStateEngine* states = GetAnimationStates();
    if (states && states->GetStateId() == 0)
        states->ReleaseState();
    m_lastTransform.CopyFrom(m_element.Get()->GetWorldPlace());
    if (GetState() == kStatePaused)
        SetState(m_stateBeforePause, 1);
}

// 0 when there is none with this name.
// FUNCTION: 008e3870 ?FindAttachedByName@Object@sr@@QAEPAVAimConstraint@@ABVSharedWString@@@Z
AimConstraint* Object::FindAttachedByName(const SharedWString& name)
{
    AttachedList::Range attached = m_attached.GetRange();
    while (attached.m_next != attached.m_end)
    {
        AimConstraint* constraint = *attached.m_next++;
        if (constraint->GetName() == name)
            return constraint;
    }
    return 0;
}

// Per-frame update of the life of an object: life time, time until removal, health for the sound and effects when dead.
// FUNCTION: 008e3b50 ?UpdateLife@Object@sr@@UAEXPBUEntityStep@Adept@@@Z
void Object::UpdateLife(const Adept::EntityStep* step)
{
    Havok::Collidable::Vf2C((int)step);
    double frameTime = g_gameClock->GetFrameTime();
    float deltaTime = (float)frameTime;
    UpdateMovementSound(deltaTime);
    if (g_entityManager->m_decidesTeams || !g_entityManager->IsSentObject(this))
    {
        if (m_isRemovedLater)
        {
            m_timeLeft = m_timeLeft - deltaTime;
            if (m_timeLeft < 0.0f)
            {
                m_isRemovedLater = false;
                Condemn();
            }
        }
        else if (m_isKilledLater)
        {
            m_timeLeft = m_timeLeft - deltaTime;
            if (m_timeLeft < 0.0f)
            {
                m_isKilledLater = false;
                Die(0);
            }
        }
    }
    UpdatePhenomena(step);
    Adept::WSoundManager* manager = g_soundManager;
    const ObjectModel* model = (const ObjectModel*)step->m_model;
    if (manager)
    {
        float share = 0.0f;
        float fullHealth = m_fullHealth.Get();
        if (fullHealth - model->m_unknownA4 > 0.0)
        {
            float health = m_health.Get();
            share = (health - model->m_unknownA4) / (fullHealth - model->m_unknownA4);
            if (share < 0.0f)
                share = 0.0f;
            else if (share > 1.0f)
                share = 1.0f;
        }
        manager->SetValue(L"health", share, this);
        float fullEssence = GetFullEssence();
        float essence = 0.0f;
        if (fullEssence != 0.0f)
            essence = GetEssence() / fullEssence;
        manager->SetValue(L"essence", essence, this);
    }
    UpdateLowHealthEffect();
    DecayDamageNotes(deltaTime);
    UpdateDeadEffect(model);
}

// Loads the animation states of an object from its resource.
// FUNCTION: 008e3df0 ?LoadAnimationStates@Object@sr@@QAEPAVObjectAnimStateEngine@2@UResourceId@@PAVErrorList@@@Z
ObjectAnimStateEngine* Object::LoadAnimationStates(ResourceId id, ErrorList* errors)
{
    IO::Resource resource(id, 1, 1);
    ObjectAnimStateEngine* states =
        (ObjectAnimStateEngine*)CreateFromStream(&resource, errors, (HandlePool)4, Anim::AnimStateEngine::s_class);
    FasaAnim::RedirectionEntries partEntries;
    states->Prepare(&m_rigParts, &m_redirections, &partEntries);
    return states;
}

// Plays a single animation, from the files or a given clip, and pauses the object for it. True when it was started or there is none.
// FUNCTION: 008e3ee0 ?PlayAnimation@Object@sr@@UAE_NABUResourceId@@PBXMMH_N22222@Z
bool Object::PlayAnimation(const ResourceId& id, const void* line, float startTime, float endTime, int numBlendFrames, bool isLoop, bool isForced,
                           bool unknown8, bool unknown9, bool unknown10, bool)
{
    if (id == g_noResource && line == 0)
        return true;
    m_unknown336 = unknown9;
    if (GetState() != kStatePaused)
    {
        Pause();
        m_unknown337 = unknown10;
    }
    if (IsAnimationOver() || isForced)
    {
        ObjectAnimStateEngine* states = GetAnimationStates();
        if (states)
        {
            if (unknown8)
                states->Unknown4AF880();
            FasaAnim::RedirectionEntries partEntries;
            return states->PlaySingle(id, (const FasaAnim::Clip*)line, &m_rigParts, &m_redirections, &partEntries, startTime, endTime, numBlendFrames,
                                      isLoop);
        }
    }
    return false;
}

// Counts one pose and all below it that have a weight above 0; what is below a pose without weight is left out.
// FUNCTION: 008df290 ?CountPoses@Object@sr@@QAEHPBVPoseNode@FasaAnim@@@Z
int Object::CountPoses(const FasaAnim::PoseNode* node)
{
    int count = 0;
    if (node->m_weight > 0.0f)
    {
        count = 1;
        for (int i = 0; i < node->m_children.GetSize(); ++i)
        {
            const FasaAnim::PoseNode* child = ((FasaAnim::PoseNode*)node)->m_children[i];
            count += CountPoses(child);
        }
    }
    return count;
}

// The same for several poses.
// FUNCTION: 008e2680 ?CountPoses@Object@sr@@QAEHABU?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@Z
int Object::CountPoses(const FasaAnim::SizedArray<FasaAnim::PoseNode*>& nodes)
{
    int count = 0;
    for (int i = 0; i < nodes.GetSize(); ++i)
        count += CountPoses(((FasaAnim::SizedArray<FasaAnim::PoseNode*>&)nodes)[i]);
    return count;
}

// Moves one of the attached things on and deletes it when it has faded out. Returns the place of the next one.
static __forceinline AttachedList::iterator UpdateOne(AttachedList& list, AttachedList::iterator i, float deltaTime)
{
    AimConstraint* constraint = *i;
    if (!constraint->Advance(deltaTime))
    {
        i = list.erase(i);
        delete constraint;
        return i;
    }
    return ++i;
}

// Lets the things that are attached to the object fade in or out, and deletes those that have faded out.
// FUNCTION: 008e5680 ?UpdateAttached@Object@sr@@QAEXM@Z
void Object::UpdateAttached(float deltaTime)
{
    AttachedList::iterator i = m_attached.begin();
    while (i != m_attached.end())
        i = UpdateOne(m_attached, i, deltaTime);
}

// Deletes what belongs to the object: its poses, effects, areas, parts and attached things. The sound system forgets it.
// FUNCTION: 008e4320 ??1Object@sr@@UAE@XZ
Object::~Object()
{
    delete m_poses;
    m_deadEffect.Stop(true);
    ObjectAnimStateEngine* states = m_animationStates.LookUp();
    if (states)
        states->Release();
    m_phenomena.ReleaseAll();
    if (m_lastingPhenomena.LookUp())
        m_lastingPhenomena.Get()->Release();
    for (int i = 0; i < m_unknown168.GetSize(); ++i)
        m_unknown168[i]->Release();
    AttachedList::Range attached = m_attached.GetRange();
    while (attached.m_next != attached.m_end)
        delete *attached.m_next++;
    if (m_hasLastingEffect)
        StopLastingEffect();
    if (g_soundManager)
        g_soundManager->RemoveObject(this);
}

// FUNCTION: 008e58c0 ??0Object@sr@@QAE@PAVClassData@@@Z
Object::Object(ClassData* classData) : Havok::Collidable(classData), m_applyCallback(this)
{
    m_timeOfCreation = g_gameClock->GetExactTime();
    m_unknown348 = false;
    m_unknown349 = false;
    m_isKilledLater = false;
    m_isRemovedLater = false;
    m_timeLeft = 0.0f;
    m_unknown339 = false;
    m_hasStartedFirstEffect = false;
    m_hasActivePhenomena = true;
    m_unknown343 = false;
    m_unknown2C0 = Vec3(0.0f, -1.0f, 0.0f);
    m_unknown2D0 = 0;
    m_unknown2D4 = 0;
    m_unknown2CC = 0.0f;
    m_unknown330 = false;
    m_unknown331 = false;
    m_isAnimated = true;
    m_unknown1F0.SetIdentity();
    m_unknown337 = false;
    m_unknown336 = false;
    if (g_changesObfuscation)
    {
        m_health.SetKey((GetHandleIndex() << 16) | GetHandleIndex());
        m_fullHealth.SetKey((GetHandleIndex() << 16) | GetHandleIndex());
    }
    m_health.Set(1.0f);
    m_fullHealth.Set(1.0f);
    m_isFixedLater = false;
    m_isActing = false;
    m_unknown338 = false;
    m_holdPlace.CopyFrom(Elemental::GetIdentityMatrix());
    m_hasRootMovement = false;
    m_rootAngles = Angles::Zero();
    m_rootMovement = Vec3::NullVector();
    m_lastTransform = MakeIdentityMatrix();
    m_toRootJoint = MakeIdentityMatrix();
    m_poses = 0;
    m_hasLastingEffect = false;
    m_movesByAnimation = false;
    m_lastingEffect = g_noResource;
    m_lastingPhenomenaModel = g_noResource;
    m_lastingEffectNumber = 0;
    m_group = -1;
    m_timeOfDeath = 0.0;
    m_color = Vec4::White();
    m_hasSoundPosition = false;
    m_unknown333 = false;
    m_maxSpeed = 0.0f;
    Adept::WSoundManager* manager = g_soundManager;
    if (manager)
        manager->AddObject(this);
}

// Updates what is visible of an object after it has moved.
// FUNCTION: 008e6d80 ?EnterCell@Object@sr@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Object::EnterCell(void* unknown, Adept::Cell* cell, int options)
{
    const Adept::EntityStep* step = (const Adept::EntityStep*)unknown;
    cell = Havok::Collidable::EnterCell(unknown, cell, options);
    if (!m_hasStartedFirstEffect)
        StartFirstEffect();
    const Adept::ComponentModel* model = step->m_model;
    if (Vf2F((int)model) && (!m_isRemovedLater || m_timeLeft < 0.0f))
    {
        Adept::RootJointElement* element = m_element.Get();
        if (element)
            element->Hide();
    }
    Vf59(step);
    UpdateAttached(step->m_time);
    return cell;
}

// FUNCTION: 008e6f60 ?Create@Object@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Object::Create(HandlePool pool) { return new (pool) Object(s_class); }

// FUNCTION: 008e6f90 ?CreateAt@Object@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Object::CreateAt(HandleIndex index) { return new (index) Object(s_class); }

// FUNCTION: 008e7040 ?RegisterClass@Object@sr@@SAXXZ
void Object::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::Object", Havok::Collidable::s_class, 17, 129, 5, s_versions, 0, 0, Create, CreateAt);
}

// Adds something to the list of things attached to an object.
// FUNCTION: 008e7140 ?AddAttached@Object@sr@@QAEXPAVAimConstraint@@@Z
void Object::AddAttached(AimConstraint* constraint) { m_attached.Add(constraint); }
}

// Of ObfuscatedValue.h; only this file uses them so far.
// INLINE: 007abc20 ??0?$ObfuscatedTypeOf@M@Generic@@QAE@XZ
// INLINE: 007d4a60 ?SetKey@?$Obfuscated@M@@QAEXI@Z
// The functions with which an attached thing is deleted.
// INLINE: 008dc0c0 ??1AimConstraint@@QAE@XZ
// INLINE: 008e5f60 ??_GObject@sr@@UAEPAXI@Z
// INLINE: 008dfa20 ??_GAimConstraint@@QAEPAXI@Z
