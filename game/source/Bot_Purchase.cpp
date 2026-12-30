// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Purchase.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008119b0-0x00812b2f in the exe.
// Left out: 0x00812040 BuyAmmo (90.1 %) and 0x008122c0 BuyWantedAmmo (91.5 %, only registers and places in the frame differ).
#include "Bot_Purchase.h"
#include "ErrorList.h"
#include "FloatRange.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrLoadOutPref.h"
#include "SrPlayer.h"
#include "AIMovement.h"
#include "SrAIEntity.h"
#include "SrBiped.h"
#include "GameClock.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Purchase::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5024c

// FUNCTION: 00811a00 ?UnregisterClass@Bot_Purchase@sr@@SAXXZ
void Bot_Purchase::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00811a20 ??0Bot_Purchase@sr@@QAE@PAVClassData@@@Z
Bot_Purchase::Bot_Purchase(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 10000.0f;
    m_controlMode = 2;
    m_priority = 4;
    m_startTime = 0.0f;
    m_unknown50 = false;
    m_isDone = false;
    m_waitsLonger = false;
}

// FUNCTION: 00811a70 ??1Bot_Purchase@sr@@UAE@XZ
// FUNCTION: 00811c00 ??_GBot_Purchase@sr@@UAEPAXI@Z
Bot_Purchase::~Bot_Purchase() {}

// The base class shuts down, and it may buy again.
// FUNCTION: 00811a80 ?Shutdown@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Shutdown()
{
    State::Shutdown();
    m_unknown50 = false;
    m_isDone = false;
}

// Only passes the call on to the base class.
// FUNCTION: 00811ab0 ?Leave@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Leave() { State::Leave(); }

// FUNCTION: 00811b90 ?Create@Bot_Purchase@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Purchase::Create(HandlePool pool) { return new (pool) Bot_Purchase(s_class); }

// FUNCTION: 00811c30 ?Load@Bot_Purchase@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Purchase::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00811c60 ?Save@Bot_Purchase@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Purchase::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00811d50 ?RegisterClass@Bot_Purchase@sr@@SAXXZ
void Bot_Purchase::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Purchase", gaia::State::s_class, kClassGroupShadowrun, 477, 2, s_versions, Create,
                                           0, 0);
}

// It always wants to buy in the time for buying, and once in the first five seconds after it when its player can still buy.
// FUNCTION: 00811e50 ?GetDesire@Bot_Purchase@sr@@UAENXZ
double Bot_Purchase::GetDesire()
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->GetState() == Adept::kGameBuyTime)
        return m_unknown2C;
    if (!m_unknown50 && !m_isDone)
    {
        srPlayer* player = ((srAI*)m_owner.Get())->GetPlayer().Get();
        if (player && gameType->CanBuy((Adept::Player*)player) && gameType->GetTimeInState() < 5.0)
            return m_unknown2C;
    }
    return 0.0f;
}

// The first purchase comes after one to three seconds.
// FUNCTION: 00811ec0 ?Enter@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Enter()
{
    m_buyTime = 0.0;
    m_isDone = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = GetRandomFloat(1.0f, 3.0f) + (float)owner->GetOwnTime();
    State::Enter();
}

// One step of the shopping: takes the better one of the next wish for magic or tech and the next wish for a weapon and buys it when there is
// the money. A bot with two weapons gives away the one that it wants less. It is done when it has to save for the next thing. When all
// wishes are through, it buys rounds.
// FUNCTION: 00812600 ?FinishStep@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::FinishStep()
{
    State::FinishStep();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    owner->GetMovement()->Reset();
    if (m_startTime > owner->GetOwnTime() || m_isDone)
        return;
    owner->SetWeaponTime(g_gameClock->GetExactTime());
    float delay = m_waitsLonger ? 3.0f : 0.5f;
    if (delay > g_gameClock->GetExactTime() - m_buyTime || entity->GetUnknown29F())
        return;
    LoadOutPref* pref = owner->GetLoadOutPref();
    if (!pref)
        return;
    LoadOutPref::AbilityWishes::Walk ability;
    LoadOutPref::Wishes::Walk wish;
    srGameType* gameType = (srGameType*)g_gameType;
    Adept::PlayerIdentifier playerId;
    srPlayer* player = owner->GetPlayer().Get();
    if (!player)
        return;
    playerId.CopyNumber(&player->GetId());
    int money = gameType->GetPlayerMoney(playerId);
    ability = pref->m_abilities.GetWalk();
    wish = pref->m_wishes.GetWalk();
    bool hasBought = false;
    m_unknown50 = true;
    m_waitsLonger = false;
    do
    {
        if (ability.IsAtEnd() && wish.IsAtEnd())
        {
            BuyWantedAmmo(pref);
            return;
        }
        if (!ability.IsAtEnd() && (wish.IsAtEnd() || ability->m_weight >= wish->m_weight))
        {
            if (ability->m_weight > 0.0f)
            {
                const int& item = ability->m_ability;
                if (!entity->HasMagicOrTech(item))
                {
                    int price = gameType->GetAbilityPrice(item);
                    if (money >= price && money >= ability->m_unknown04[1])
                    {
                        if (price != -1)
                        {
                            int number = item;
                            if (number >= 10 && number < 20)
                            {
                                player->RequestTechChange(number, 1, price, -1);
                                m_buyTime = g_gameClock->GetExactTime();
                                hasBought = true;
                                m_unknown50 = false;
                            }
                            else
                            {
                                player->RequestMagicChange(number, 1, price, -1);
                                m_buyTime = g_gameClock->GetExactTime();
                                hasBought = true;
                                m_unknown50 = false;
                            }
                        }
                    }
                    else if (money > ability->m_unknown04[0])
                    {
                        m_isDone = true;
                        break;
                    }
                }
            }
            ++ability;
            continue;
        }
        if (ability.GetPlace() == ability.GetEnd() || ability->m_weight < wish->m_weight)
        {
            const LoadOutPref::Wish& current = *wish;
            if (current.m_weight > 0.0f)
            {
                const ResourceId& item = current.m_item;
                if (money >= (int)gameType->GetWeaponPrice(item) && money > current.m_unknown08)
                {
                    if (!entity->HasWeapon(item))
                    {
                        int price = gameType->GetWeaponPrice(item);
                        if (money >= price && price != -1)
                        {
                            float weights[2];
                            weights[0] = owner->GetWeight(entity->m_weaponIds[0]);
                            weights[1] = owner->GetWeight(entity->m_weaponIds[1]);
                            int slot = -1;
                            if (weights[0] <= weights[1] && weights[0] < current.m_weight)
                                slot = 0;
                            else if (weights[1] < current.m_weight)
                                slot = 1;
                            if (slot != -1)
                            {
                                m_waitsLonger = true;
                                ResourceId old = entity->m_weaponIds[slot];
                                if (old != g_noResource && slot != 0)
                                {
                                    player->GetBiped().Get()->SelectNextWeapon(false);
                                    m_buyTime = g_gameClock->GetExactTime();
                                    owner->SetWeaponTime(m_buyTime);
                                    hasBought = true;
                                    m_unknown50 = false;
                                }
                                else
                                {
                                    player->RequestPurchaseWeapon(item, price, 7);
                                    m_buyTime = g_gameClock->GetExactTime();
                                    hasBought = true;
                                    m_unknown50 = false;
                                }
                            }
                        }
                    }
                    else if (money >= current.m_unknown04)
                    {
                        m_isDone = true;
                        break;
                    }
                }
            }
            ++wish;
        }
    } while (!hasBought);
}
}

// INLINE: 00811af0 ??8?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00811b10 ??0?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 00811b30 ??E?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00811c70 ?IsAtEnd@Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QBE_NXZ
// INLINE: 00811d10 ??0?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 00811d20 ??D?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEAAUAbilityWish@LoadOutPref@sr@@XZ
// INLINE: 00811d30 ??E?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00811d40 ??0?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@PAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 00811f80 ??0Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAE@XZ
// INLINE: 00811f90 ??EWalk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAEAAV012@XZ
// INLINE: 00811fa0 ??CWalk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QBEPAUAbilityWish@LoadOutPref@2@XZ
// INLINE: 00811fb0 ??0Walk@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAE@XZ
// INLINE: 00811fc0 ?GetEnd@Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QBE?AV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@XZ
// INLINE: 00811fd0 ?GetPlace@Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QBE?AV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@XZ
// INLINE: 00811fe0 ??4Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAEAAV012@ABV012@@Z
// INLINE: 00812000 ??4Walk@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAEAAV012@ABV012@@Z
// INLINE: 00812020 ??0Walk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAE@PAV12@@Z
// INLINE: 008122a0 ?GetWalk@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAE?AVWalk@12@XZ
