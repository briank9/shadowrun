// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrDifficulty.cpp - the name comes from the class sr::Difficulty.
// The settings of a level of difficulty for the bots of Shadowrun. The functions are at 0x008fbf90-0x008fccd2 in the exe.
#include "SrDifficulty.h"
#include "ErrorList.h"
#include "SharedWString.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* Difficulty::s_class;

static const unsigned short s_versions[] = { 0, 2, 3, 4, 6, 7, 0, 0 }; // 0x00f5e3f8

// FUNCTION: 008fbf90 ?UnregisterClass@Difficulty@sr@@SAXXZ
void Difficulty::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008fbfb0 ??0Difficulty@sr@@QAE@PAVClassData@@@Z
Difficulty::Difficulty(ClassData* classData) : gaia::Difficulty(classData) {}

// FUNCTION: 008fbfd0 ??1Difficulty@sr@@UAE@XZ
// FUNCTION: 008fc3e0 ??_GDifficulty@sr@@UAEPAXI@Z
Difficulty::~Difficulty()
{
    m_burstSeparationDelayScale->Release();
    m_fireProjectileErrorScale->Release();
    m_sweepSeparationDelayScale->Release();
    m_meleeDelayStart->Release();
    m_meleeDelaySwing->Release();
    m_grenadeChanceScale->Release();
    m_grenadeTimerScale->Release();
    m_takeCoverScale->Release();
    m_teleportChanceScale->Release();
    m_targetThreatTimeScale->Release();
    m_playerDamageScale->Release();
    m_playerAccuracyScale->Release();
    m_clearPlayerWeight->Release();
    m_clearBodyWeight->Release();
    m_preferBotsWeight->Release();
    m_preferPlayerWeight->Release();
    m_playerRezWeight->Release();
    m_playerUnawaredDamageScale->Release();
    m_playerDamageByKatanaScale->Release();
    m_groupThinkWeight->Release();
    m_killsByThreatWeight->Release();
    m_masterResserThreatWeight->Release();
    m_pauseTimeBetweenMovePoints->Release();
    m_maxBodyClearers->Release();
}

// Gives the value of a setting. Unlike the base class it does not look at the level: it always takes the value at 0.5.
// FUNCTION: 008fc120 ?GetSetting@Difficulty@sr@@UAEMH@Z
float Difficulty::GetSetting(int number)
{
    switch (number)
    {
    case kSettingBurstSeparationDelayScale:
        return m_burstSeparationDelayScale->GetValue(0.5f);
    case kSettingFireProjectileErrorScale:
        return m_fireProjectileErrorScale->GetValue(0.5f);
    case kSettingSweepSeparationDelayScale:
        return m_sweepSeparationDelayScale->GetValue(0.5f);
    case kSettingMeleeDelayStart:
        return m_meleeDelayStart->GetValue(0.5f);
    case kSettingMeleeDelaySwing:
        return m_meleeDelaySwing->GetValue(0.5f);
    case kSettingGrenadeChanceScale:
        return m_grenadeChanceScale->GetValue(0.5f);
    case kSettingGrenadeTimerScale:
        return m_grenadeTimerScale->GetValue(0.5f);
    case kSettingTakeCoverScale:
        return m_takeCoverScale->GetValue(0.5f);
    case kSettingTeleportChanceScale:
        return m_teleportChanceScale->GetValue(0.5f);
    case kSettingTargetThreatTimeScale:
        return m_targetThreatTimeScale->GetValue(0.5f);
    case kSettingPlayerDamageScale:
        return m_playerDamageScale->GetValue(0.5f);
    case kSettingPlayerAccuracyScale:
        return m_playerAccuracyScale->GetValue(0.5f);
    case kSettingClearPlayerWeight:
        return m_clearPlayerWeight->GetValue(0.5f);
    case kSettingClearBodyWeight:
        return m_clearBodyWeight->GetValue(0.5f);
    case kSettingPreferBotsWeight:
        return m_preferBotsWeight->GetValue(0.5f);
    case kSettingPreferPlayerWeight:
        return m_preferPlayerWeight->GetValue(0.5f);
    case kSettingPlayerRezWeight:
        return m_playerRezWeight->GetValue(0.5f);
    case kSettingPlayerUnawaredDamageScale:
        return m_playerUnawaredDamageScale->GetValue(0.5f);
    case kSettingPlayerDamageByKatanaScale:
        return m_playerDamageByKatanaScale->GetValue(0.5f);
    case kSettingGroupThinkWeight:
        return m_groupThinkWeight->GetValue(0.5f);
    case kSettingKillsByThreatWeight:
        return m_killsByThreatWeight->GetValue(0.5f);
    case kSettingMasterResserThreatWeight:
        return m_masterResserThreatWeight->GetValue(0.5f);
    case kSettingPauseTimeBetweenMovePoints:
        return m_pauseTimeBetweenMovePoints->GetValue(0.5f);
    case kSettingMaxBodyClearers:
        return m_maxBodyClearers->GetValue(0.5f);
    }
    return gaia::Difficulty::GetSetting(number);
}

// FUNCTION: 008fc3a0 ?Create@Difficulty@sr@@SAPAXW4HandlePool@@@Z
void* Difficulty::Create(HandlePool pool) { return new (pool) Difficulty(s_class); }

// Loads the entries. Those that an older file does not hold are made empty.
// FUNCTION: 008fc410 ?Load@Difficulty@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Difficulty::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::Difficulty::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_burstSeparationDelayScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_fireProjectileErrorScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_sweepSeparationDelayScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_meleeDelayStart = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_meleeDelaySwing = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_grenadeChanceScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        m_grenadeTimerScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        if (key.IsFromVersion(2))
        {
            m_takeCoverScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_teleportChanceScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_targetThreatTimeScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_takeCoverScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_teleportChanceScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_targetThreatTimeScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
        if (key.IsFromVersion(3))
        {
            m_playerDamageScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_playerAccuracyScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_playerDamageScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_playerAccuracyScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
        if (key.IsFromVersion(4))
        {
            m_clearPlayerWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_clearBodyWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_preferBotsWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_preferPlayerWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_playerRezWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_clearPlayerWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_clearBodyWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_preferBotsWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_preferPlayerWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_playerRezWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
        if (key.IsFromVersion(6))
        {
            m_playerUnawaredDamageScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_playerDamageByKatanaScale = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_playerUnawaredDamageScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_playerDamageByKatanaScale = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
        if (key.IsFromVersion(7))
        {
            m_groupThinkWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_killsByThreatWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_masterResserThreatWeight = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_pauseTimeBetweenMovePoints = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
            m_maxBodyClearers = (Adept::DifficultyEntry*)CreateFromStream(stream, errors, (HandlePool)4, Adept::DifficultyEntry::s_class);
        }
        else
        {
            m_groupThinkWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_killsByThreatWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_masterResserThreatWeight = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_pauseTimeBetweenMovePoints = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
            m_maxBodyClearers = (Adept::DifficultyEntry*)Adept::DifficultyEntry::Create((HandlePool)4);
        }
    }
}

// FUNCTION: 008fc740 ?Save@Difficulty@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Difficulty::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::Difficulty::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_burstSeparationDelayScale->SaveWithLength(stream, errors);
    m_fireProjectileErrorScale->SaveWithLength(stream, errors);
    m_sweepSeparationDelayScale->SaveWithLength(stream, errors);
    m_meleeDelayStart->SaveWithLength(stream, errors);
    m_meleeDelaySwing->SaveWithLength(stream, errors);
    m_grenadeChanceScale->SaveWithLength(stream, errors);
    m_grenadeTimerScale->SaveWithLength(stream, errors);
    m_takeCoverScale->SaveWithLength(stream, errors);
    m_teleportChanceScale->SaveWithLength(stream, errors);
    m_targetThreatTimeScale->SaveWithLength(stream, errors);
    m_playerDamageScale->SaveWithLength(stream, errors);
    m_playerAccuracyScale->SaveWithLength(stream, errors);
    m_clearPlayerWeight->SaveWithLength(stream, errors);
    m_clearBodyWeight->SaveWithLength(stream, errors);
    m_preferBotsWeight->SaveWithLength(stream, errors);
    m_preferPlayerWeight->SaveWithLength(stream, errors);
    m_playerRezWeight->SaveWithLength(stream, errors);
    m_playerUnawaredDamageScale->SaveWithLength(stream, errors);
    m_playerDamageByKatanaScale->SaveWithLength(stream, errors);
    m_groupThinkWeight->SaveWithLength(stream, errors);
    m_killsByThreatWeight->SaveWithLength(stream, errors);
    m_masterResserThreatWeight->SaveWithLength(stream, errors);
    m_pauseTimeBetweenMovePoints->SaveWithLength(stream, errors);
    m_maxBodyClearers->SaveWithLength(stream, errors);
}

// FUNCTION: 008fc870 ?RegisterClass@Difficulty@sr@@SAXXZ
void Difficulty::RegisterClass()
{
    s_class = new NodeClassData(L"sr::Difficulty", gaia::Difficulty::s_class, kClassGroupShadowrun, 375, 7, s_versions, Create);
}

// Gives the number for the name of a setting, -1 when there is none.
// FUNCTION: 008fc970 ?FindSetting@Difficulty@sr@@UAEHABVSharedWString@@PAH@Z
int Difficulty::FindSetting(const SharedWString& name, int* number)
{
    if (!(name != L"burst separation delay scale"))
    {
        *number = kSettingBurstSeparationDelayScale;
        return 0;
    }
    if (!(name != L"fire projectile error scale"))
    {
        *number = kSettingFireProjectileErrorScale;
        return 0;
    }
    if (!(name != L"sweep separation delay scale"))
    {
        *number = kSettingSweepSeparationDelayScale;
        return 0;
    }
    if (!(name != L"melee delay start"))
    {
        *number = kSettingMeleeDelayStart;
        return 0;
    }
    if (!(name != L"melee delay swing"))
    {
        *number = kSettingMeleeDelaySwing;
        return 0;
    }
    if (!(name != L"grenade chance scale"))
    {
        *number = kSettingGrenadeChanceScale;
        return 0;
    }
    if (!(name != L"grenade timer scale"))
    {
        *number = kSettingGrenadeTimerScale;
        return 0;
    }
    if (!(name != L"take cover scale"))
    {
        *number = kSettingTakeCoverScale;
        return 0;
    }
    if (!(name != L"teleport chance scale"))
    {
        *number = kSettingTeleportChanceScale;
        return 0;
    }
    if (!(name != L"target threat time scale"))
    {
        *number = kSettingTargetThreatTimeScale;
        return 0;
    }
    if (!(name != L"player damage scale"))
    {
        *number = kSettingPlayerDamageScale;
        return 0;
    }
    if (!(name != L"player accuracy scale"))
    {
        *number = kSettingPlayerAccuracyScale;
        return 0;
    }
    if (!(name != L"clear player weight"))
    {
        *number = kSettingClearPlayerWeight;
        return 0;
    }
    if (!(name != L"clear body weight"))
    {
        *number = kSettingClearBodyWeight;
        return 0;
    }
    if (!(name != L"prefer bots weight"))
    {
        *number = kSettingPreferBotsWeight;
        return 0;
    }
    if (!(name != L"prefer player weight"))
    {
        *number = kSettingPreferPlayerWeight;
        return 0;
    }
    if (!(name != L"player rez weight"))
    {
        *number = kSettingPlayerRezWeight;
        return 0;
    }
    if (!(name != L"player unawared damage scale"))
    {
        *number = kSettingPlayerUnawaredDamageScale;
        return 0;
    }
    if (!(name != L"player damage by katana scale"))
    {
        *number = kSettingPlayerDamageByKatanaScale;
        return 0;
    }
    if (!(name != L"group think weight"))
    {
        *number = kSettingGroupThinkWeight;
        return 0;
    }
    if (!(name != L"kills by threat weight"))
    {
        *number = kSettingKillsByThreatWeight;
        return 0;
    }
    if (!(name != L"master resser threat weight"))
    {
        *number = kSettingMasterResserThreatWeight;
        return 0;
    }
    if (!(name != L"pause time between move points"))
    {
        *number = kSettingPauseTimeBetweenMovePoints;
        return 0;
    }
    if (!(name != L"max body clearers"))
    {
        *number = kSettingMaxBodyClearers;
        return 0;
    }
    return gaia::Difficulty::FindSetting(name, number);
}
}
