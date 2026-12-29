// The link between an AI and its character: what the AI knows about the character and the commands for it.
// Only what the files here use so far. The names of the members are guesses.
#pragma once

#include "AI.h"

namespace gaia
{
class MoverAI;

class AIEntity
{
public:
    AIEntity(MoverAI* owner);                                          // 0x005f4df0
    virtual ~AIEntity();                                               // 0x005f4ab0

    virtual void ReadCharacter();                                      // 0x005f5790
    virtual void SendCommands();                                       // 0x005f55a0
    virtual void Vf03();                                               // 0x005f4ac0
    virtual void Vf04();                                               // 0x005f4ad0
    virtual void ReleaseCharacter();                                   // 0x005f5450
    virtual void SetCharacter(Adept::Entity* character);               // 0x005f54b0
    virtual void Vf07();                                               // 0x005f4b80

    void SetUnknown1C0(float value);                                   // 0x005f4b40
    void SetAlignment(const TeamId& team);                             // 0x005f4b60
    void ClearUnknown191();                                            // 0x005f4b20
    void SetUnknown19B();                                              // 0x005f4b90
    void ForgetCommands();                                             // 0x005f4ba0
    const Vec3& GetVelocity() const { return m_velocity; }
    const int& GetSize() const { return m_size; }
    const float& GetUnknown20() const { return m_unknown1C[1]; }
    const float& GetUnknown14C() const { return m_unknown14C; }
    bool GetUnknown17C() const { return m_unknown17C; }
    bool GetUnknown173() const { return m_unknown173; }
    void UpdateTimeLimit();                                            // 0x005f4c90
    // The time limit ends that many seconds from now, or later if it did already.
    void ExtendTimeLimit(double seconds);                              // 0x005f4c60
    void Strike();                                                     // 0x005f4b10  with the melee weapon; the name is a guess
    void Fire(float value);                                            // 0x005f4af0  the name is a guess
    void SetPush(const Vec3& direction);                               // 0x005f4d70
    void TurnTo(const Vec3& direction);                                // 0x005f5760

    Adept::Entity* GetCharacter() const { return m_character.Get(); }
    const ObjectHandle<Adept::Entity>& GetCharacterHandle() const { return m_character; }
    // INLINE: 005bfb10 ?HasCharacter@AIEntity@gaia@@QBE_NXZ
    bool HasCharacter() const { return m_character.LookUp() != 0; }
    float GetHealthShare();                                            // 0x005f5f20
    float GetHealthFraction() const { return (m_health - m_minHealth) / (m_maxHealth - m_minHealth); }

    void Remove();                                                     // 0x005f4ae0  the name is a guess

    // Marks the character as blocked for its AI; see MoverAI::SetBlocked.
    // INLINE: 005bd9a0 ?Block@AIEntity@gaia@@QAEXXZ
    void Block() { m_isBlocked = true; }
    // INLINE: 005bd9b0 ?SetUnknown188@AIEntity@gaia@@QAEXM@Z
    void SetUnknown188(float value)
    {
        m_hasUnknown188 = true;
        m_unknown188 = value;
    }

    ObjectHandle<Adept::Entity> m_character;                           // +0x10
    MoverAI*                    m_owner;                               // +0x14
    bool                        m_isBlocked;                           // +0x18
    float                       m_unknown1C[4];                        // +0x1c
    float                       m_unknown2C;                           // +0x2c
    float                       m_unknown30;                           // +0x30
    Matrix4x3                   m_unknown40;                           // +0x40
    Matrix4x3                   m_transform;                           // +0x70
    Matrix4x3                   m_unknownA0;                           // +0xa0
    Matrix4x3                   m_eyes;                                // +0xd0
    Vec3                        m_velocity;                            // +0x100
    Vec3                        m_unknown10C;                          // +0x10c
    Vec3                        m_unknown118;                          // +0x118
    Vec3                        m_unknown124;                          // +0x124
    unsigned short              m_characterId;                         // +0x130  the low half of its handle
    unsigned short              m_unknown132;                          // +0x132
    TeamId                      m_team;                                // +0x134
    float                       m_health;                              // +0x138
    float                       m_maxHealth;                           // +0x13c
    float                       m_minHealth;                           // +0x140
    float                       m_height;                              // +0x144
    float                       m_unknown148;                          // +0x148
    float                       m_unknown14C;                          // +0x14c
    Angles                      m_direction;                           // +0x150
    Vec3                        m_unknown15C;                          // +0x15c
    bool                        m_unknown168[5];                       // +0x168
    bool                        m_isAlive;                             // +0x16d
    bool                        m_unknown16E;                          // +0x16e
    bool                        m_unknown16F;                          // +0x16f
    bool                        m_unknown170;                          // +0x170
    bool                        m_unknown171;                          // +0x171
    bool                        m_unknown172;                          // +0x172
    bool                        m_unknown173;                          // +0x173
    bool                        m_unknown174;                          // +0x174
    int                         m_size;                                // +0x178  which grid of the AI map is for it
    bool                        m_unknown17C;                          // +0x17c
    char                        m_unknown17D[2];                       // +0x17d
    bool                        m_unknown17F;                          // +0x17f
    char                        m_unknown180[4];                       // +0x180
    float                       m_unknown184;                          // +0x184
    float                       m_unknown188;                          // +0x188
    char                        m_unknown18C[5];                       // +0x18c
    bool                        m_unknown191;                          // +0x191
    char                        m_unknown192;                          // +0x192
    bool                        m_hasUnknown188;                       // +0x193
    char                        m_unknown194[0x34];                    // +0x194
    double                      m_unknown1C8;                          // +0x1c8
};
}
