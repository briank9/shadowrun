// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedLife.cpp - the name is ours, the exe does not give the original one away.
// How a character comes into the game and leaves it. The functions are at 0x007b3500-0x007bd85f in the exe, between those of the other
// files of sr::Biped.
// CHECKED ELSEWHERE: 0053dea0 0053dd00 0053d3f0 0053d150 (functions of the cameras)
#include "SrBiped.h"
#include "AdeptBipedElement.h"
#include "AdeptGameType.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "ClassData.h"
#include "ElementalCameraMath.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "Magic.h"
#include "GameLog.h"
#include "IoResource.h"
#include "RandomFloat.h"
#include "ResourceManager.h"
#include "SrBipedModel.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "Tech.h"
#include "Track.h"
#include "Upwards.h"

// This one is put in place in the destructor of the characters, so its text has to be seen here.
template <>
inline PixelStorm::Event* ObjectHandle<PixelStorm::Event>::Get() const { return LookUp(); }

// The compiler of the game called this one in ChoosePerson; ours would put it in place.
// FUNCTION: 007b12a0 ??0?$Array@UResourceId@@@@QAE@H@Z
template <>
__declspec(noinline) Array<ResourceId>::Array(int size) : m_data(0), m_size(0) { SetSize(size); }

// The game heap for an allocation that the exe has in place.
struct HeapInPlace {};
static const HeapInPlace g_heapInPlace = HeapInPlace();
static __forceinline void* operator new[](unsigned int size, HeapInPlace)
{
    void* block = Mem_AllocWithTlsHeap(size, g_gameHeapReference.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}

// The function of Array.h, only with this allocation.
template <>
__forceinline void Array<ResourceId>::Resize(int size, int numToKeep)
{
    if (size != m_size)
    {
        if (size > 0)
        {
            ResourceId* data = new (g_heapInPlace) ResourceId[size];
            if (m_data)
            {
                int i = numToKeep < m_size ? numToKeep : m_size;
                while (i)
                {
                    --i;
                    data[i] = m_data[i];
                }
                delete[] m_data;
            }
            m_data = data;
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
        m_size = size;
    }
}

namespace sr
{
// Loads the arms that the player sees, chooses a look and prepares the animations. In a saved game his tech and magic follow.
// ORIGINAL BUG: arms that cannot be loaded are used all the same.
// FUNCTION: 007b91c0 ?Load@Biped@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Biped::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Object::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_name);
    m_unknown32C = m_name;
    m_unknown790 = 0;
    BipedModel* model = GetBipedModel();
    if (model->m_unknown648.m_value != 0)
    {
        IO::Resource resource(model->m_unknown648, 1, 1);
        if (resource.IsFound() && resource.GetNumBytes() > 0)
        {
            resource.Rewind();
            Adept::RootJointElement* arms =
                (Adept::RootJointElement*)CreateFromStream(&resource, errors, (HandlePool)4, Adept::JointElement::s_class);
            m_unknown790 = arms;
            arms->SetPartNumber(0xffff, -1);
            arms->SetUnknownFlag400();
        }
    }
    ChoosePerson(errors);
    InitJoints(errors);
    Adept::GameType* gameType = g_gameType;
    if (!g_resourceManager->IsLoadingSavedGame() && gameType->Vf35())
        OrderStartWeapon();

    int numGroups = model->m_unknown810.GetSize();
    m_throwables.Resize(numGroups, numGroups);
    m_throwableNumbers.Resize(numGroups, numGroups);
    for (int i = 0; i < numGroups; ++i)
    {
        m_throwables[i].Resize(model->m_unknown810[i]);
        m_throwableNumbers[i] = 0;
    }
    if (g_resourceManager->IsLoadingSavedGame() && IsDead(model))
    {
        if (m_lastState == 4)
            m_lastState = 8;
        m_unknown98B = true;
    }
    if (g_resourceManager->IsLoadingSavedGame())
    {
        int count;
        stream->ReadBytes(&count, 4);
        for (int i = 0; i < count; ++i)
        {
            int tech;
            stream->ReadBytes(&tech, 4);
            RequestAddTech(tech, -1);
        }
        stream->ReadBytes(&count, 4);
        for (int j = 0; j < count; ++j)
        {
            int magic;
            stream->ReadBytes(&magic, 4);
            RequestAddMagic(magic, -1);
        }
    }
    ChooseLook(GetHandleIndex());
}

// One entry by chance, each as often as its weight says; -1 when the weights are too small together.
template <class T>
static __forceinline int ChooseByWeight(const Array<T>& entries)
{
    float rest = RandomFloat();
    for (int i = 0; i < entries.GetSize(); ++i)
    {
        rest -= entries[i].m_weight;
        if (rest < 0.0f)
            return i;
    }
    return -1;
}

// One of the persons that the settings name, with his size and clothes.
// FUNCTION: 007b3500 ?ChoosePerson@Biped@sr@@QAEXPAVErrorList@@@Z
void Biped::ChoosePerson(ErrorList*)
{
    BipedModel* model = LookUpModel();
    Adept::RootJointElement* root = m_element.LookUp();
    if (root && root->IsA<Adept::BipedElement>())
    {
        Adept::BipedElement* element = (Adept::BipedElement*)root;
        const Array<Look>& looks = model->m_looks;
        int choice = ChooseByWeight(looks);
        if (choice >= 0)
        {
            const Look& look = looks[choice];
            if (PersonDescription* person = (PersonDescription*)FindObject(*(const unsigned*)&look.m_description))
            {
                m_person = person;
                if (person->m_unknown10 != g_noResource)
                    element->SetUnknown280(person->m_unknown10);
                element->SetTextures(person->m_table);
                if (model->m_unknown974 >= 0)
                {
                    Adept::JointElement* joint = m_joints[model->m_unknown974];
                    Matrix4x3 place;
                    place = joint->GetUsedLocalPlace();
                    place.position += person->m_unknown30;
                    joint->SetLocalPlaceAtOnce(place);
                }
                if (model->m_unknown978 >= 0)
                {
                    Adept::JointElement* joint = m_joints[model->m_unknown978];
                    Matrix4x3 place;
                    place = joint->GetUsedLocalPlace();
                    place.position += person->m_unknown3C;
                    joint->SetLocalPlaceAtOnce(place);
                }
            }
        }
        Array<ResourceId> meshes(model->m_unknown874.GetSize());
        int numMeshes = 0;
        for (int i = 0; i < model->m_unknown874.GetSize(); ++i)
        {
            const Array<WeightedResource>& group = model->m_unknown874[i];
            int index = ChooseByWeight(group);
            if (index >= 0)
            {
                ResourceId id = group[index].m_id;
                if (id != g_noResource)
                    meshes[numMeshes++] = id;
            }
        }
        if (0 < numMeshes)
        {
            meshes.Resize(numMeshes, numMeshes);
            element->SetExtraMeshes(meshes);
        }
        if (!(model->m_unknown780 == g_noResource))
            element->SetTexture(0x132, model->m_unknown780);
        if (!(model->m_unknown778 == g_noResource))
            element->SetTexture(0x131, model->m_unknown778);
    }
}

// He leaves the game: he drops what he has, and the server tells all machines that his player has no character any more.
// FUNCTION: 007bab40 ?Condemn@Biped@sr@@UAEXXZ
void Biped::Condemn()
{
    if (!IsRemoved())
    {
        ObjectManager* manager = GetObjectManager();
        if (manager->DecidesTeams())
        {
            BipedModel* model = GetBipedModel();
            DropAllWeapons();
            DropThrowables(model, false);
            NotifyAllAbilities();
            srPlayer* player = m_player.Get();
            if (player != 0 && !player->m_isAbandonedByNetwork)
            {
                GAME_LOG(0, "stateofworldencode", ("PlayerBindBipedChange - Biped::Condemn"));
                manager->QueueChange(new PlayerBindBipedChange(player, this, false, false));
            }
        }
        ReleaseAllTech();
        Object::Condemn();
    }
}

// FUNCTION: 007bc070 ??1Biped@sr@@UAE@XZ
Biped::~Biped()
{
    BipedModel* model = LookUpModel();
    ReleaseAnimations();
    ReleaseAbilities(model);
    for (int i = 0; i < m_unknown37C.GetSize(); ++i)
        m_unknown37C[i]->Release();
    delete m_pitchTrack;
    delete m_yawTrack;
}

// FUNCTION: 007bc870 ??0Biped@sr@@QAE@PAVClassData@@@Z
Biped::Biped(ClassData* classData)
    : Object(classData), m_firstPersonCallback(this), m_bodyCallback(this), m_weaponCallback(this), m_insideWeaponCallback(this),
      m_otherWeaponCallback(this), m_unknown90C(0.0f, 0.0f, 1.0f), m_unknownD3C(5, Upwards())
{
    ResetAnimationValues();
    ResetMagicValues();
    ResetWeaponValues();
    ClearDamageHistory();
    m_unknown98B = false;
    m_unknown8DC = Vec3::NoDirection();
    m_unknown8E8 = false;
    m_unknown8E9 = false;
    m_unknown350 = true;
    m_unknownDD4 = Vec3(0.0f, 1.0f, 0.0f);
    m_unknownDE0 = 0.0f;
    m_unknownDE4 = 0.0f;
    m_unknownDE8 = 0.0f;
    m_unknownDEC = false;
    m_unknownDF0 = 0.0f;
    m_unknownDF4 = true;
    m_unknownCFF = false;
    m_unknownD00 = true;
    m_unknownD04 = 1.0f;

    m_areaIndex = 0;
    for (int i = 0; i < 17; ++i)
        m_controlTimes[i] = 0.0;
    m_usedControls = 0;
    m_blockedActions = 0;
    for (int i = 0; i < 20; ++i)
        m_usedItems.m_times[i] = 0.0;
    m_usedItems.m_used = 0;
    for (int i = 0; i < 20; ++i)
        m_usedTech.m_times[i] = 0.0;
    m_usedTech.m_used = 0;

    m_unknown989 = false;
    m_unknown988 = false;
    m_unknown98A = false;
    m_unknown990 = 0.0;
    m_unknown998 = 0.0f;
    m_isProtected = false;
    m_timedEffectTime = 0.0f;
    m_unknownD88 = 0.0f;
    m_numHits = 0;
    m_unknownCF4 = false;
    m_unknownCF3 = false;
    m_unknownFBC = true;
    m_unknownD2C = 0.0f;
    m_startsJump = false;
    m_jumpDirection = Vec3::NoDirection();
    m_groundMaterial = MaterialId(14);
    m_climbMaterial = MaterialId(14);
    m_climbNormal = Vec3::NoDirection();
    m_climbVelocity = Vec3::NoDirection();
    m_unknownD58 = Vec3::NoDirection();
    m_unknownD64 = Vec3::NoDirection();
    m_pitchTrack = 0;
    m_yawTrack = 0;
    m_unknownCC0 = Vec3::NoDirection();
    m_unknownC50 = Vec3::NoDirection();
    m_unknownFA8 = false;
    m_unknownC6C = g_noMotion;
    m_unknownC9C = g_noMotion;
    m_unknownC84 = g_noMotion;
    Matrix4x3 identity;
    identity.SetIdentity();
    m_unknownE10 = identity;
    m_unknownE40 = identity;
    m_unknownDFC = Upwards();
    m_unknownD20 = 1.0f;
    m_unknownD24 = 1.0f;
    m_unknownD28 = 1.0f;
    m_unknownCCC = 0.0f;
    m_unknownCD0 = 0.0f;
    m_unknownCD4 = 0.0f;
    m_unknownCEC = -1;
    m_unknownCF0 = false;
    m_unknownCF1 = true;
    m_unknownCF2 = false;
    m_unknownCF8 = 0.0f;
    m_jumpTime = 0.0f;
    m_unknownD08 = 0.0f;
    m_unknownD0C = 0.0f;
    m_unknown8C8 = 0.0f;
    m_unknownD18 = 0.0f;
    m_unknownD1C = 0.0f;
    m_unknownD8C = 2.0f;
    m_unknownFB4 = 0;
    m_unknownFB8 = 0;
    m_unknownD34 = 0.0f;
    m_unknownD38 = false;
    ResetWeaponValues();

    m_unknownBEC = 0;
    m_aimDirection = ZAxis();
    m_unknownBDC = false;
    m_unknownBE0 = ZAxis();
    m_unknownB90 = 0.0;
    m_unknownB98 = 0.0;
    m_unknownBA0 = 0.0;
    m_unknownBF0 = 3.75f;
    m_isOnGround = false;
    m_unknownCFD = false;
    m_unknownD14 = 0.0f;
    m_unknown36C = 0;
    m_unknownBF4 = 6.25f;
    m_unknownC10 = 0.0f;
    m_unknownC14 = 0.0f;
    m_unknownC18 = 0.0f;
    m_unknownC1C = 0.0f;
    m_unknownBF8.Set(AnimCurve::kSlowEnd, 0.0f, 1.0f, 0.0f, 1.0f, false, false);
    m_unknownCB4 = Vec3::NoDirection();
    m_unknownC60 = Vec3::NoDirection();
    m_unknown908 = 0.0f;
    m_unknown918 = false;
    m_unknown91C = 0.0f;
    m_unknownD9C = Vec3::NoDirection();
    m_unknownDA8 = 0.0f;
    m_unknownDAC = 0;
    m_unknownDB0 = false;
    m_unknownDF8 = 0.0f;
    m_unknownD30 = 0.0f;
    m_viewMode = 0;
    m_unknownFA0 = 0;
}

// Asks the server for a magic. False when he has it already.
// FUNCTION: 007d5ec0 ?RequestAddMagic@Biped@sr@@QAE_NHH@Z
bool Biped::RequestAddMagic(int magic, int unknown)
{
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    MagicMap::Result found = m_magic.Find(magic);
    if (!found.IsAtEnd())
        return false;
    ResourceId id = GetBipedModel()->GetMagicId(magic);
    if (!(id == g_noResource))
    {
        objects->QueueMagicChange(this, magic, 1, unknown);
        return true;
    }
    return false;
}

// SetGliderOpen(false), which cl puts into the functions that call it.
__forceinline void Biped::CloseGlider()
{
    m_unknown8C5 = false;
    if (((const TechMap&)m_tech).Contains(11) && !(m_smokeAmount > 0.05f))
    {
        GetTech(11)->SetOn(false, 0);
        MarkItem(11, false);
    }
}

// Holds on to a wall with the gecko tech or lets go; the glider closes first.
// FUNCTION: 007d9270 ?SetGliding@Biped@sr@@QAEXPAVBipedModel@2@_N@Z
void Biped::SetGliding(BipedModel* model, bool isGliding)
{
    if (IsDead(model) && isGliding)
        isGliding = false;
    if ((!m_unknownCF0 && IsCarryingArtifact()) || (isGliding && m_unknown8D4 > 0.0f))
        isGliding = false;
    if (m_unknown8D0 == isGliding)
        return;
    if (isGliding)
    {
        CloseGlider();
        m_unknownC6C = g_noMotion;
        m_unknown8D8 = 0.0f;
    }
    if (!m_unknownCF0)
    {
        if (((const TechMap&)m_tech).Has(10))
            GetTech(10)->SetOn(isGliding, 0);
    }
    m_unknown8D0 = isGliding;
}

// Takes a tech away from him; the gecko and the glider end first.
// FUNCTION: 007d93c0 ?RemoveTech@Biped@sr@@QAE_NPAVBipedModel@2@H@Z
bool Biped::RemoveTech(BipedModel* model, int tech)
{
    if (((const TechMap&)m_tech).Has(tech))
    {
        switch (tech)
        {
        case 10:
            SetGliding(model, false);
            break;
        case 11:
            CloseGlider();
            break;
        }
        TechMap::Iterator position(&m_tech, tech);
        ObjectHandle<Tech>& handle = position.GetValue();
        handle.Get()->Release();
        handle = 0;
        m_tech.erase(position.m_position);
        return true;
    }
    return false;
}

// Takes a magic away from him.
// FUNCTION: 007d94d0 ?RemoveMagic@Biped@sr@@QAE_NPAVBipedModel@2@H@Z
bool Biped::RemoveMagic(BipedModel*, int magic)
{
    if (((const MagicMap&)m_magic).Has(magic))
    {
        MagicMap::Iterator position(&m_magic, magic);
        ObjectHandle<Magic>& handle = position.GetValue();
        Magic* found = handle.Get();
        handle = 0;
        m_magic.erase(position.m_position);
        found->Release();
        return true;
    }
    return false;
}

// Takes all tech and magic, all held essence and the light of the sparks away from him.
// FUNCTION: 007d96c0 ?ReleaseAbilities@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::ReleaseAbilities(BipedModel* model)
{
    SetGliding(model, false);
    CloseGlider();
    for (int i = 10; i < 20; ++i)
        RemoveTech(model, i);
    for (int i = 0; i < 9; ++i)
        RemoveMagic(model, i);
    for (EssenceHolds::iterator i = m_essenceHolds.begin(); i != m_essenceHolds.end();)
    {
        EssenceHold* hold = *i;
        ++i;
        delete hold;
    }
    m_essenceHolds.clear();
    Elemental::Light* light = m_unknown920.LookUp();
    if (light)
        g_lightManager->RemoveLight(light);
    m_unknown920 = 0;
}
}

// The copies that the exe keeps of inline functions, most of them from the containers of the class. Many are equal byte for byte;
// which copy belongs to which type follows from their callers and from their order.
// INSTANTIATE: bool operator==(const ObjectHandle<sr::Object>&, const ObjectHandle<sr::Object>&);
// INSTANTIATE: bool operator<(const ObjectHandle<sr::Object>&, const ObjectHandle<sr::Object>&);
// INSTANTIATE: template class std::map<int, ObjectHandle<sr::Tech>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<sr::Tech> > > >;
// INSTANTIATE: template class std::map<int, ObjectHandle<sr::Magic>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<sr::Magic> > > >;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Tech> >;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Magic> >;
// INSTANTIATE: template class std::list<sr::Biped::EssenceHold*, ShadowrunAllocator<sr::Biped::EssenceHold*> >;
// INSTANTIATE: template class std::vector<sr::Biped::TimedValue, ShadowrunAllocator<sr::Biped::TimedValue> >;
// INSTANTIATE: template class std::list<ObjectHandle<sr::Object>, ShadowrunAllocator<ObjectHandle<sr::Object> > >;
// INSTANTIATE: template class Array<Array<ObjectHandle<sr::Projectile> > >;
// INSTANTIATE: template class Array<ObjectHandle<sr::Projectile> >;
// INSTANTIATE: template class Array<int>;
// INSTANTIATE: template class Array<Vec3>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template sr::Magic* ObjectHandle<sr::Magic>::Get() const;
// INSTANTIATE: template sr::Tech* ObjectHandle<sr::Tech>::Get() const;
// INSTANTIATE: template sr::WeaponAnimStateEngine* ObjectHandle<sr::WeaponAnimStateEngine>::Get() const;
// INSTANTIATE: template class ObjectHandle<sr::Biped::TurnFactor>;
// INSTANTIATE: template sr::ObjectAnimStateEngine* ObjectHandle<sr::ObjectAnimStateEngine>::Get() const;
// INSTANTIATE: template sr::Object* ObjectHandle<sr::Object>::Get() const;
// INSTANTIATE: template sr::Projectile* ObjectHandle<sr::Projectile>::Get() const;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Tech> >::Result;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Magic> >::Result;
// INSTANTIATE: typedef std::list<sr::DamageEvent, ShadowrunAllocator<sr::DamageEvent> > DamageList;
// INSTANTIATE: template void DamageList::push_back(const sr::DamageEvent&);
// INSTANTIATE: template void DamageList::clear();
// INSTANTIATE: template DamageList::iterator DamageList::erase(DamageList::iterator);
// INSTANTIATE: template DamageList::iterator DamageList::begin();
// INSTANTIATE: template DamageList::iterator DamageList::end();
// INSTANTIATE: template DamageList::const_iterator DamageList::begin() const;
// INSTANTIATE: template DamageList::const_iterator DamageList::end() const;
// INSTANTIATE: template bool DamageList::empty() const;
// INSTANTIATE: template sr::DamageEvent& DamageList::front();
// INSTANTIATE: template sr::DamageEvent& DamageList::back();
// INSTANTIATE: template void DamageList::pop_front();
// INSTANTIATE: template class std::list<sr::DamageEvent, ShadowrunAllocator<sr::DamageEvent> >::_Const_iterator<0>;
// INSTANTIATE: template class std::list<sr::DamageEvent, ShadowrunAllocator<sr::DamageEvent> >::_Iterator<0>;
// INSTANTIATE: template class ShadowrunAllocator<sr::DamageEvent>;
// INSTANTIATE: template class std::_List_val<sr::DamageEvent, ShadowrunAllocator<sr::DamageEvent> >;
// INLINE: 007a9940 ??0FloatRamp@sr@@QAE@XZ
// INLINE: 007a9990 ?Advance@FloatRamp@sr@@QAEXM@Z
// INLINE: 007a99d0 ?IsAtEnd@FloatRamp@sr@@QBE_NXZ
// INLINE: 007a99f0 ??A?$Array@V?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@@@QAEAAV?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@H@Z
// INLINE: 007a9ab0 ??0?$Array@UVec3@@@@QAE@XZ
// INLINE: 007a9ac0 ??0?$Array@V?$ObjectHandle@VObjectAnimStateEngine@sr@@@@@@QAE@XZ
// INLINE: 007a9ad0 ??0?$Array@V?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@@@QAE@XZ
// INLINE: 007a9ae0 ??0?$Array@V?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@@@QAE@XZ
// INLINE: 007a9b30 ??0?$Array@UBipedStep@sr@@@@QAE@XZ
// INLINE: 007a9ba0 ?capacity@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBEIXZ
// INLINE: 007a9bc0 ?size@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBEIXZ
// INLINE: 007a9c00 ?_Prevnode@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@KAAAPAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@2@PAU342@@Z
// INLINE: 007a9ca0 ??8?$_Const_iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 007a9cc0 ??E?$_Iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 007a9cd0 ??8?$_Const_iterator@$0A@@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QBE_NABV012@@Z
// INLINE: 007a9cf0 ??0?$_Iterator@$0A@@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAE@PAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@2@@Z
// INLINE: 007a9d00 ??8?$_Const_iterator@$0A@@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 007a9d40 ?_Prevnode@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@PAU342@@Z
// INLINE: 007a9d60 ?construct@?$HeapAllocator@V?$ObjectHandle@VObject@sr@@@@@@QAEXPAV?$ObjectHandle@VObject@sr@@@@ABV2@@Z
// INLINE: 007a9e20 ?_Prevnode@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@2@PAU342@@Z
// INLINE: 007a9e40 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@ABQAU234@@Z
// INLINE: 007a9e70 ?_Xlen@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@KAXXZ
// INLINE: 007a9f00 ?construct@?$HeapAllocator@PAUEssenceHold@Biped@sr@@@@QAEXPAPAUEssenceHold@Biped@sr@@ABQAU234@@Z
// INLINE: 007a9f40 ?_Myval@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@KAAAUDamageEvent@sr@@PAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@2@@Z
// INLINE: 007a9f50 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007a9f60 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007a9f70 ??0?$_Vector_const_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE@PAUTimedValue@Biped@sr@@@Z
// INLINE: 007a9fa0 ?_Parent@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007a9fb0 ?_Right@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007a9fc0 ?_Myval@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa010 ?_Parent@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa020 ?_Right@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa030 ?_Myval@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa0a0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa0b0 ??G?$_Vector_const_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 007aa0c0 ?_Isnil@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa0d0 ?_Min@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa0f0 ?_Rmost@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007aa100 ?_Root@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007aa110 ?_Isnil@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa120 ?_Min@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa140 ?_Rmost@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007aa150 ?_Root@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007aa170 ??9?$_Const_iterator@$0A@@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QBE_NABV012@@Z
// INLINE: 007aa190 ??9?$_Const_iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 007aa1b0 ??Y?$_Vector_const_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 007aa1c0 ?_Color@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa1d0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa220 ?_Max@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa240 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa2b0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 007aa2d0 ?_Color@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa2e0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa330 ?_Max@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007aa350 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007aa3c0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 007aa420 ??YVec3@@QAEAAU0@ABU0@@Z
// INLINE: 007aa700 ?construct@?$HeapAllocator@UTimedValue@Biped@sr@@@@QAEXPAUTimedValue@Biped@sr@@ABU234@@Z
// INLINE: 007aa740 ??$_Uninit_copy@PAUTimedValue@Biped@sr@@PAU123@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@YAPAUTimedValue@Biped@sr@@PAU123@00AAV?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007aa910 ?GetMapSize@BipedModel@sr@@QBEHXZ
// INLINE: 007aa920 ?GetUnknown9C9@BipedModel@sr@@QBE_NXZ
// INLINE: 007aa930 ?GetUnknown9CA@BipedModel@sr@@QBE_NXZ
// INLINE: 007aa940 ??0ApplyCallback@FasaAnim@@QAE@XZ
// INLINE: 007aaa50 ??4TimedValue@Biped@sr@@QAEAAU012@ABU012@@Z
// INLINE: 007aaa70 ??0BipedFirstPersonApplyCallback@Biped@sr@@QAE@PAV12@@Z
// INLINE: 007aaaa0 ??0BipedThirdPersonCallback@Biped@sr@@QAE@PAV12@@Z
// INLINE: 007aaad0 ??0BipedWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
// INLINE: 007aab00 ??0BipedFPWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
// INLINE: 007aab30 ??0BipedLargeWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
// INLINE: 007aab90 ?IsProtected@Biped@sr@@QBE_NXZ
// INLINE: 007aaca0 ??1?$ObfuscatedTypeOf@M@Generic@@UAE@XZ
// INLINE: 007aad30 ??_G?$ObfuscatedTypeOf@M@Generic@@UAEPAXI@Z
// INLINE: 007aadf0 ??1?$Obfuscated@M@@QAE@XZ
// INLINE: 007ab710 ?LookUp@?$ObjectHandle@VMagic@sr@@@@QBEPAVMagic@sr@@XZ
// INLINE: 007ab7b0 ?Get@?$ObjectHandle@VMagic@sr@@@@QBEPAVMagic@sr@@XZ
// INLINE: 007ab800 ?Get@?$ObjectHandle@VTech@sr@@@@QBEPAVTech@sr@@XZ
// INLINE: 007ab8f0 ?LookUp@?$ObjectHandle@VTech@sr@@@@QBEPAVTech@sr@@XZ
// INLINE: 007ab9a0 ?end@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007ab9b0 ?end@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE?AV?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@2@XZ
// INLINE: 007aba60 ?Get@?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@QBEPAVWeaponAnimStateEngine@sr@@XZ
// INLINE: 007abab0 ?IsAtEnd@Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QBE_NXZ
// INLINE: 007abac0 ?IsAtEnd@Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QBE_NXZ
// INLINE: 007abad0 ?Get@?$ObjectHandle@UTurnFactor@Biped@sr@@@@QBEPAUTurnFactor@Biped@sr@@XZ
// INLINE: 007abb20 ??E?$_Const_iterator@$0A@@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 007abb30 ??9?$_Vector_const_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 007abb70 ??9?$_Const_iterator@$0A@@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 007abcd0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@@@QAEXPAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@I@Z
// INLINE: 007abce0 ??F?$_Const_iterator@$0A@@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 007abcf0 ??1?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAE@XZ
// INLINE: 007abd10 ??0iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007abd20 ??0iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007abd80 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@I@Z
// INLINE: 007abd90 ?deallocate@?$HeapAllocator@UTimedValue@Biped@sr@@@@QAEXPAUTimedValue@Biped@sr@@I@Z
// INLINE: 007abdb0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@I@Z
// INLINE: 007abdd0 ??Diterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@XZ
// INLINE: 007abdf0 ??Citerator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBEPAU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@XZ
// INLINE: 007abe00 ??G?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@1@@Z
// INLINE: 007abe70 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007abe80 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007abf40 ?max_size@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QBEIXZ
// INLINE: 007abfb0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007ac000 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007ac050 ??Y?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 007ac060 ??0DamageEvent@sr@@QAE@ABU01@@Z
// INLINE: 007ac120 ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ac170 ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ac560 ??0?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAE@XZ
// INLINE: 007ac570 ?SetSize@?$Array@UVec3@@@@QAEXH@Z
// INLINE: 007ac5e0 ??$_Copy_opt@PAUTimedValue@Biped@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUTimedValue@Biped@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007ac620 ??$_Uninit_fill_n@PAUTimedValue@Biped@sr@@IU123@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@YAXPAUTimedValue@Biped@sr@@IABU123@AAV?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007ac660 ??$_Fill@PAUTimedValue@Biped@sr@@U123@@std@@YAXPAUTimedValue@Biped@sr@@0ABU123@@Z
// INLINE: 007ac690 ??$_Copy_backward_opt@PAUTimedValue@Biped@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUTimedValue@Biped@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007ac6c0 ?SetSize@?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEXH@Z
// INLINE: 007ac750 ??$unchecked_uninitialized_copy@PAUTimedValue@Biped@sr@@PAU123@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@stdext@@YAPAUTimedValue@Biped@sr@@PAU123@00AAV?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@Z
// INLINE: 007aca90 ?GetWeaponAnimation@Biped@sr@@QBEABV?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@XZ
// INLINE: 007acaa0 ?GetInsideWeaponAnimation@Biped@sr@@QBEABV?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@XZ
// INLINE: 007acb80 ?Get@?$Obfuscated@M@@QBEMXZ
// INLINE: 007b0c60 ??0?$Obfuscated@M@@QAE@XZ
// INLINE: 007b0ca0 ??1VectorHistory@@QAE@XZ
// INLINE: 007b0cd0 ?clear@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEXXZ
// INLINE: 007b0d10 ?begin@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007b0d20 ?end@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007b0d30 ??0Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@XZ
// INLINE: 007b0d40 ??0Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@XZ
// INLINE: 007b0d50 ??D?$_Iterator@$0A@@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QBEAAUDamageEvent@sr@@XZ
// INLINE: 007b0d60 ??_E?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEPAXI@Z
// INLINE: 007b0e20 ?_Tidy@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@IAEXXZ
// INLINE: 007b0e80 ?clear@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAEXXZ
// INLINE: 007b0ed0 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@@@QAEPAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@I@Z
// INLINE: 007b0f20 ?begin@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 007b0f30 ?begin@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 007b0f40 ?clear@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAEXXZ
// INLINE: 007b0f90 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@I@Z
// INLINE: 007b0fe0 ?allocate@?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@QAEPAUTimedValue@Biped@sr@@I@Z
// INLINE: 007b1030 ?_Incsize@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@IAEXI@Z
// INLINE: 007b10d0 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@I@Z
// INLINE: 007b1120 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007b1130 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007b1140 ??H?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 007b1160 ?construct@?$HeapAllocator@UDamageEvent@sr@@@@QAEXPAUDamageEvent@sr@@ABU23@@Z
// INLINE: 007b1180 ?clear@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007b11c0 ?clear@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007b1200 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007b1250 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007b1330 ?Resize@?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEXH@Z
// INLINE: 007b13e0 ??$unchecked_copy@PAUTimedValue@Biped@sr@@PAU123@@stdext@@YAPAUTimedValue@Biped@sr@@PAU123@00@Z
// INLINE: 007b1410 ?Fill@?$Array@UVec3@@@@QAEXABUVec3@@H@Z
// INLINE: 007b14c0 ??$unchecked_uninitialized_fill_n@PAUTimedValue@Biped@sr@@IU123@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@stdext@@YAXPAUTimedValue@Biped@sr@@IABU123@AAV?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@Z
// INLINE: 007b14f0 ??$fill@PAUTimedValue@Biped@sr@@U123@@std@@YAXPAUTimedValue@Biped@sr@@0ABU123@@Z
// INLINE: 007b1520 ??$_Move_backward_opt@PAUTimedValue@Biped@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUTimedValue@Biped@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007b1550 ?Assign@?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEXPBV?$ObjectHandle@VProjectile@sr@@@@H@Z
// INLINE: 007b17c0 ??1AngleTrack@@QAE@XZ
// INLINE: 007b3b00 ??1?$Array@V?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@@@QAE@XZ
// INLINE: 007b3b30 ?back@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEAAUDamageEvent@sr@@XZ
// INLINE: 007b3b40 ??4Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAEAAV01@ABV01@@Z
// INLINE: 007b3b60 ?GetKey@Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QBEABHXZ
// INLINE: 007b3b70 ??4Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAEAAV01@ABV01@@Z
// INLINE: 007b3b90 ?GetKey@Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QBEABHXZ
// INLINE: 007b3bd0 ?_Buynode@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@IAEPAU_Node@?$_List_nod@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@2@XZ
// INLINE: 007b3c20 ?_Tidy@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@IAEXXZ
// INLINE: 007b3c50 ?_Buynode@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@XZ
// INLINE: 007b3ca0 ?_Tidy@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@IAEXXZ
// INLINE: 007b3cd0 ?_Buy@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@IAE_NI@Z
// INLINE: 007b3d30 ?_Tidy@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@IAEXXZ
// INLINE: 007b3d60 ?_Ufill@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@IAEPAUTimedValue@Biped@sr@@PAU345@IABU345@@Z
// INLINE: 007b3da0 ??0?$Array@UVec3@@@@QAE@ABUVec3@@H@Z
// INLINE: 007b3e20 ?_Buynode@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@IAEPAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@2@XZ
// INLINE: 007b3e90 ??0Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@@Z
// INLINE: 007b3ec0 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007b3ed0 ??0Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@@Z
// INLINE: 007b3f00 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007b3f30 ?_Buynode@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@IAEPAU_Node@?$_List_nod@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@2@PAU342@0ABUDamageEvent@sr@@@Z
// INLINE: 007b3fc0 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 007b4270 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007b42e0 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 007b4590 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007b4600 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 007b4620 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 007b4710 ??$_Unchecked_move_backward@PAUTimedValue@Biped@sr@@PAU123@@stdext@@YAPAUTimedValue@Biped@sr@@PAU123@00@Z
// INLINE: 007b4740 ?CopyFrom@?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEXPBV1@@Z
// INLINE: 007b47f0 ??$_Unchecked_uninitialized_move@PAUTimedValue@Biped@sr@@PAU123@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@stdext@@YAPAUTimedValue@Biped@sr@@PAU123@00AAV?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@Z
// INLINE: 007b4820 ?SetSize@?$Array@UBipedStep@sr@@@@QAEXH@Z
// INLINE: 007b48b0 ??0EffectReference@PixelStorm@@QAE@XZ
// INLINE: 007b48c0 ??_GAngleTrack@@QAEPAXI@Z
// INLINE: 007b51f0 ??0?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAE@XZ
// INLINE: 007b5210 ??1?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAE@XZ
// INLINE: 007b5230 ?GetAll@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE?AVResult@1@XZ
// INLINE: 007b5250 ?GetAll@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE?AVResult@1@XZ
// INLINE: 007b5270 ??0?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE@XZ
// INLINE: 007b5290 ??1?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE@XZ
// INLINE: 007b52b0 ??0?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE@XZ
// INLINE: 007b52c0 ??1?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE@XZ
// INLINE: 007b52f0 ?erase@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE?AV?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@2@V32@@Z
// INLINE: 007b5330 ??0VectorHistory@@QAE@HUVec3@@@Z
// INLINE: 007b53a0 ??0?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAE@XZ
// INLINE: 007b53c0 ??1?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAE@XZ
// INLINE: 007b53e0 ?erase@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 007b5420 ?Next@Iterator@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAEAAV12@XZ
// INLINE: 007b5430 ?Next@Iterator@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAEAAV12@XZ
// INLINE: 007b5440 ?_Insert@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABUDamageEvent@sr@@@Z
// INLINE: 007b5480 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 007b5540 ?_Init@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007b5570 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 007b5630 ?_Init@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007b5660 ??$_Umove@PAUTimedValue@Biped@sr@@@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@IAEPAUTimedValue@Biped@sr@@PAU234@00@Z
// INLINE: 007b5690 ??4?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@QAEAAV0@ABV0@@Z
// INLINE: 007b8b40 ?push_back@?$list@UDamageEvent@sr@@V?$ShadowrunAllocator@UDamageEvent@sr@@@@@std@@QAEXABUDamageEvent@sr@@@Z
// INLINE: 007b8b80 ??0?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@Z
// INLINE: 007b8bb0 ?_Tidy@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007b8bf0 ??0?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@Z
// INLINE: 007b8c20 ?_Tidy@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007b8c60 ?_Insert_n@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@IAEXV?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@2@IABUTimedValue@Biped@sr@@@Z
// INLINE: 007b8ec0 ?Resize@?$Array@V?$Array@V?$ObjectHandle@VProjectile@sr@@@@@@@@QAEXH@Z
// INLINE: 007bb840 ??1?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007bb880 ??1?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007bb8c0 ?insert@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAE?AV?$_Vector_iterator@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@2@V32@ABUTimedValue@Biped@sr@@@Z
// INLINE: 007bbe00 ?push_back@?$vector@UTimedValue@Biped@sr@@V?$ShadowrunAllocator@UTimedValue@Biped@sr@@@@@std@@QAEXABUTimedValue@Biped@sr@@@Z
// INLINE: 007bbe70 ??1?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@QAE@XZ
// INLINE: 007bbeb0 ??1?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@QAE@XZ
// INLINE: 007bbef0 ??0?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@QAE@XZ
// INLINE: 007bbf20 ??0?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@QAE@XZ
// INLINE: 007bbf90 ??0?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@XZ
// INLINE: 007bbfc0 ??1?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@XZ
// INLINE: 007bc000 ??0?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@XZ
// INLINE: 007bc030 ??1?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@XZ
// INLINE: 007bc840 ??_GBiped@sr@@UAEPAXI@Z
// INLINE: 007bfda0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
