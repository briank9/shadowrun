// The settings of a level of difficulty for the characters of the computer.
#pragma once

#include "AdeptDifficulty.h"

namespace gaia
{
class Difficulty : public Adept::Difficulty
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Difficulty(ClassData* classData);
    virtual ~Difficulty();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005cc490
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005cc590
    virtual float GetSetting(int number);                              // 0x005cc600
    virtual int FindSetting(const SharedWString& name, int* number);   // 0x005cc7c0

    // INLINE: 005cc450 ?GetLevel@Difficulty@gaia@@QBEMXZ
    float GetLevel() const { return m_level; }

    static NodeClassData* s_class;                                     // 0x01279db8

private:
    // The names come from the texts in FindSetting.
    Adept::DifficultyEntry* m_botVsBotDamageScale;                     // +0x10
    Adept::DifficultyEntry* m_botVsPlayerDamageScale;                  // +0x14
    Adept::DifficultyEntry* m_botHealthScale;                          // +0x18
    Adept::DifficultyEntry* m_speedScale;                              // +0x1c
    Adept::DifficultyEntry* m_turnScale;                               // +0x20
};
}
