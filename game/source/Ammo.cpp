// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Ammo.cpp - the name is ours, the exe does not give the original one away.
// The ammunition of a weapon. The numbers of rounds are kept hidden against cheating.
// The functions are at 0x00862850-0x008639b3 in the exe.
// Not here: Start (0x008632d0), which does not match yet, the empty 0x00862870 and small copies of functions of other classes.
#include "Ammo.h"
#include "AmmoModel.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "ResourceManager.h"
#include "SrClassGroup.h"
#include "SrWeapon.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentClassData* Ammo::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f572f4

// FUNCTION: 00862850 ?UnregisterClass@Ammo@sr@@SAXXZ
void Ammo::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00862980 ??1Ammo@sr@@UAE@XZ
// FUNCTION: 00862b30 ??_GAmmo@sr@@UAEPAXI@Z
Ammo::~Ammo() {}

// The rounds are only there when the settings of the game ask for it.
// FUNCTION: 00862b60 ?Load@Ammo@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Ammo::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Component::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && g_resourceManager->IsLoadingSavedGame())
    {
        unsigned reserve, clip;
        int state;
        stream->ReadBytes(&reserve, sizeof(reserve));
        stream->ReadBytes(&clip, sizeof(clip));
        m_reserve.Set(reserve);
        m_clip.Set(clip);
        stream->ReadBytes(&state, sizeof(state));
        m_state = state;
    }
}

static void WriteNumber(IO::Stream* stream, int number) { stream->WriteBytes(&number, sizeof(number)); }

// FUNCTION: 00862c50 ?Save@Ammo@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Ammo::Save(IO::Stream* stream, ErrorList* errors)
{
    Component::Save(stream, errors);
    if (!errors->HasErrors() && g_resourceManager->IsLoadingSavedGame())
    {
        unsigned reserve = m_reserve.Get();
        unsigned clip = m_clip.Get();
        stream->WriteBytes(&reserve, sizeof(reserve));
        stream->WriteBytes(&clip, sizeof(clip));
        WriteNumber(stream, m_state);
    }
}

// Tells whether a weapon can be reloaded: its clip is not full and there are rounds in reserve.
// FUNCTION: 00862d30 ?CanReload@Ammo@sr@@QAE_NXZ
bool Ammo::CanReload()
{
    unsigned reserve = m_reserve.Get();
    unsigned clip = m_clip.Get();
    if (reserve == 0)
        return false;
    unsigned room = GetModel()->GetClipSize() - clip;
    if (reserve < room)
        room = reserve;
    return room != 0;
}

// Tells whether more ammunition can be taken because the reserve is not full.
// FUNCTION: 00862dd0 ?CanTakeMore@Ammo@sr@@QAE_NXZ
bool Ammo::CanTakeMore()
{
    AmmoModel* model = LookUpModel();
    unsigned key = model->GetKey();
    unsigned reserve = m_reserve.Get();
    bool canTake = reserve < (unsigned)model->m_maxReserve.Get(key);
    return canTake;
}

// FUNCTION: 00862e60 ?GetRoundsInClip@Ammo@sr@@QAEHXZ
int Ammo::GetRoundsInClip() { return m_clip.Get(); }

// Returns the most rounds that can be carried in reserve.
// FUNCTION: 00862ea0 ?GetMaxReserve@Ammo@sr@@QAEHXZ
int Ammo::GetMaxReserve() { return LookUpModel()->GetMaxReserve(); }

// FUNCTION: 00862f00 ?GetClipSize@Ammo@sr@@QAEHXZ
int Ammo::GetClipSize() { return LookUpModel()->GetClipSize(); }

// Returns how many rounds one reload step puts into the clip.
// FUNCTION: 00862f60 ?GetRoundsPerReload@Ammo@sr@@QAEHXZ
int Ammo::GetRoundsPerReload() { return LookUpModel()->GetRoundsPerReload(); }

// FUNCTION: 00862fc0 ?GetReserve@Ammo@sr@@QAEHXZ
int Ammo::GetReserve() { return m_reserve.Get(); }

// Returns all rounds left, clip and reserve together.
// FUNCTION: 00863000 ?GetTotalRounds@Ammo@sr@@QAEHXZ
int Ammo::GetTotalRounds()
{
    unsigned reserve = m_reserve.Get();
    return reserve + m_clip.Get();
}

// Sets the rounds in the clip and in reserve and notes whether they are empty.
// FUNCTION: 00863070 ?SetRounds@Ammo@sr@@QAEXII@Z
void Ammo::SetRounds(unsigned clip, unsigned reserve)
{
    m_clip.Set(clip);
    m_reserve.Set(reserve);
    if (clip)
        m_state = kReady;
    else
        m_state = reserve ? kClipEmpty : kEmpty;
}

// Tells whether the rounds in clip and reserve together reach the limit of the settings.
// FUNCTION: 008630f0 ?IsFull@Ammo@sr@@QAE_NXZ
bool Ammo::IsFull()
{
    AmmoModel* model = LookUpModel();
    unsigned reserve = m_reserve.Get();
    return m_clip.Get() + reserve >= (unsigned)model->m_fullRounds;
}

// Tells how many of the wanted rounds the clip can give; on demand none when they are not all there.
// FUNCTION: 008631c0 ?GetAvailable@Ammo@sr@@QAEHI_N@Z
int Ammo::GetAvailable(unsigned rounds, bool isExact)
{
    unsigned clip = m_clip.Get();
    if (rounds > clip)
    {
        if (!clip || isExact)
            return 0;
        return clip;
    }
    return rounds;
}

// Takes fired rounds from the clip and returns how many there were.
// FUNCTION: 00863210 ?SpendRounds@Ammo@sr@@QAEHI_N@Z
int Ammo::SpendRounds(unsigned rounds, bool isExact)
{
    unsigned reserve = m_reserve.Get();
    unsigned clip = m_clip.Get();
    if (rounds > clip)
    {
        if (isExact)
            return 0;
        rounds = clip;
    }
    SetRounds(clip - rounds, reserve);
    return rounds;
}

// FUNCTION: 008632b0 ?SetWeapon@Ammo@sr@@QAEXPBVWeapon@2@@Z
void Ammo::SetWeapon(const Weapon* weapon) { m_weapon = weapon; }

// FUNCTION: 00863390 ??0OrderFormAmmo@sr@@QAE@XZ
OrderFormAmmo::OrderFormAmmo() {}

// FUNCTION: 008633f0 ??0OrderFormAmmo@sr@@QAE@ABUResourceId@@PAUOrderReceipt@Adept@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAXP6A_NPAVOrderForm@4@PAVNode@@5@Z@Z
OrderFormAmmo::OrderFormAmmo(const ResourceId& model, Adept::OrderReceipt* receipt, HandlePool pool, IO::Stream* stream,
                             const Matrix4x3* place, void* context, Callback callback)
    : Adept::OrderFormWithPlacement(model, pool, stream, place, receipt, context, callback)
{
}

// FUNCTION: 00863430 ?SetWeapon@OrderFormAmmo@sr@@QAEXPBVWeapon@2@@Z
void OrderFormAmmo::SetWeapon(const Weapon* weapon) { m_weapon = weapon; }

// The callback of the order: the new ammunition belongs to the weapon of the order.
// FUNCTION: 00863450 ?PlaceAmmo@OrderFormAmmo@sr@@SA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool OrderFormAmmo::PlaceAmmo(Adept::OrderForm* order, Node* object, void* context)
{
    bool isPlaced = PlaceObject(order, object, context);
    if (!object)
        return false;
    ((Ammo*)object)->Start(((OrderFormAmmo*)order)->m_weapon.Get());
    return isPlaced;
}

// FUNCTION: 00863510 ??0Ammo@sr@@QAE@PAVClassData@@@Z
Ammo::Ammo(ClassData* classData) : Component(classData)
{
    m_unknown5C = 0.0f;
    m_state = kEmpty;
    m_hasUnlimitedReserve = false;
    if (g_changesObfuscation)
    {
        unsigned key = (unsigned short)GetHandle();
        key |= key << 16;
        m_reserve.SetKey(key);
        m_clip.SetKey(key);
    }
    m_reserve.Set(0);
    m_clip.Set(0);
}

// FUNCTION: 00863610 ?Create@Ammo@sr@@SAPAXW4HandlePool@@@Z
void* Ammo::Create(HandlePool pool) { return new (pool) Ammo(s_class); }

// Moves rounds from the reserve into the clip. With an unlimited reserve the reserve stays as it is.
// FUNCTION: 00863640 ?Reload@Ammo@sr@@QAE_NXZ
bool Ammo::Reload()
{
    unsigned reserve = m_reserve.Get();
    unsigned clip = m_clip.Get();
    if (reserve == 0)
        return false;
    AmmoModel* model = GetModel();
    unsigned key = model->GetKey();
    unsigned rounds = model->m_roundsPerReload.Get(key);
    unsigned room = model->m_clipSize.Get(key) - clip;
    if (rounds > room)
        rounds = room;
    if (rounds > reserve)
        rounds = reserve;
    if (!m_hasUnlimitedReserve)
        SetRounds(rounds + clip, reserve - rounds);
    else
        SetRounds(rounds + clip, reserve);
    return rounds != 0;
}

// Adds rounds to the reserve up to its limit and returns how many were taken.
// FUNCTION: 00863720 ?AddReserve@Ammo@sr@@QAEHI@Z
int Ammo::AddReserve(unsigned rounds)
{
    AmmoModel* model = LookUpModel();
    unsigned key = model->GetKey();
    unsigned reserve = m_reserve.Get();
    unsigned clip = m_clip.Get();
    if (reserve >= (unsigned)model->m_maxReserve.Get(key))
        return 0;
    if (rounds > model->m_maxReserve.Get(key) - reserve)
        rounds = model->m_maxReserve.Get(key) - reserve;
    SetRounds(clip, reserve + rounds);
    return rounds;
}

// FUNCTION: 00863850 ?RegisterClass@Ammo@sr@@SAXXZ
void Ammo::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Ammo", Component::s_class, kClassGroupShadowrun, 46, 0, s_versions, 0, 0,
                                           Create);
}

// Adds one clip of rounds to the reserve and tells whether any were taken.
// FUNCTION: 00863950 ?AddClip@Ammo@sr@@QAE_NXZ
bool Ammo::AddClip() { return AddReserve(LookUpModel()->GetClipSize()) != 0; }
}

// The hidden number.
// INSTANTIATE: template class Obfuscated<unsigned>;
// INLINE: 008628d0 ??1?$ObfuscatedTypeOf@I@Generic@@UAE@XZ
// INLINE: 00862930 ??_G?$ObfuscatedTypeOf@I@Generic@@UAEPAXI@Z
// INLINE: 00862960 ?GetBits@?$Obfuscated@I@@CAII@Z
// INLINE: 00862970 ??1?$Obfuscated@I@@QAE@XZ
// INLINE: 008629f0 ?Set@?$Obfuscated@I@@QAEXI@Z
// INLINE: 00862a30 ?Get@?$Obfuscated@I@@QBEIXZ
// INLINE: 00862ab0 ??0?$ObfuscatedTypeOf@I@Generic@@QAE@XZ
// INLINE: 00863490 ??0?$Obfuscated@I@@QAE@XZ
// INLINE: 008634b0 ?SetKey@?$Obfuscated@I@@QAEXI@Z
