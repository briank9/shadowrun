// The settings of a level of difficulty for the bots of Shadowrun.
#pragma once

#include "GaiaDifficulty.h"

namespace sr
{
class Difficulty : public gaia::Difficulty
{
public:
    // The numbers of the settings. The base class has 0 to 4. The names come from the texts in FindSetting.
    enum Setting
    {
        kSettingBurstSeparationDelayScale = 5,
        kSettingFireProjectileErrorScale = 6,
        kSettingSweepSeparationDelayScale = 7,
        kSettingMeleeDelayStart = 8,
        kSettingMeleeDelaySwing = 9,
        kSettingGrenadeChanceScale = 10,
        kSettingGrenadeTimerScale = 11,
        kSettingTakeCoverScale = 12,
        kSettingTeleportChanceScale = 13,
        kSettingTargetThreatTimeScale = 14,
        kSettingPlayerDamageScale = 15,
        kSettingPlayerAccuracyScale = 16,
        kSettingClearPlayerWeight = 17,
        kSettingClearBodyWeight = 18,
        kSettingPreferBotsWeight = 19,
        kSettingPreferPlayerWeight = 20,
        kSettingPlayerRezWeight = 21,
        kSettingPlayerUnawaredDamageScale = 22,
        kSettingPlayerDamageByKatanaScale = 23,
        kSettingGroupThinkWeight = 24,
        kSettingKillsByThreatWeight = 25,
        kSettingMasterResserThreatWeight = 26,
        kSettingPauseTimeBetweenMovePoints = 27,
        kSettingMaxBodyClearers = 28
    };

    static void RegisterClass();                                       // 0x008fc870
    static void UnregisterClass();                                     // 0x008fbf90
    static void* Create(HandlePool pool);                              // 0x008fc3a0

    Difficulty(ClassData* classData);                                  // 0x008fbfb0
    virtual ~Difficulty();                                             // 0x008fbfd0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008fc410
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008fc740
    virtual float GetSetting(int number);                              // 0x008fc120
    virtual int FindSetting(const SharedWString& name, int* number);   // 0x008fc970

    static NodeClassData* s_class;                                     // 0x0195a144

private:
    Adept::DifficultyEntry* m_burstSeparationDelayScale;               // +0x24
    Adept::DifficultyEntry* m_fireProjectileErrorScale;                // +0x28
    Adept::DifficultyEntry* m_sweepSeparationDelayScale;               // +0x2c
    Adept::DifficultyEntry* m_meleeDelayStart;                         // +0x30
    Adept::DifficultyEntry* m_meleeDelaySwing;                         // +0x34
    Adept::DifficultyEntry* m_grenadeChanceScale;                      // +0x38
    Adept::DifficultyEntry* m_grenadeTimerScale;                       // +0x3c
    Adept::DifficultyEntry* m_takeCoverScale;                          // +0x40
    Adept::DifficultyEntry* m_teleportChanceScale;                     // +0x44
    Adept::DifficultyEntry* m_targetThreatTimeScale;                   // +0x48
    Adept::DifficultyEntry* m_playerDamageScale;                       // +0x4c
    Adept::DifficultyEntry* m_playerAccuracyScale;                     // +0x50
    Adept::DifficultyEntry* m_clearPlayerWeight;                       // +0x54
    Adept::DifficultyEntry* m_clearBodyWeight;                         // +0x58
    Adept::DifficultyEntry* m_preferBotsWeight;                        // +0x5c
    Adept::DifficultyEntry* m_preferPlayerWeight;                      // +0x60
    Adept::DifficultyEntry* m_playerRezWeight;                         // +0x64
    Adept::DifficultyEntry* m_playerUnawaredDamageScale;               // +0x68
    Adept::DifficultyEntry* m_playerDamageByKatanaScale;               // +0x6c
    Adept::DifficultyEntry* m_groupThinkWeight;                        // +0x70
    Adept::DifficultyEntry* m_killsByThreatWeight;                     // +0x74
    Adept::DifficultyEntry* m_masterResserThreatWeight;                // +0x78
    Adept::DifficultyEntry* m_pauseTimeBetweenMovePoints;              // +0x7c
    Adept::DifficultyEntry* m_maxBodyClearers;                         // +0x80
};
}
