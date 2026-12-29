// The magic that takes the character to another place at once.
#pragma once

#include "Magic.h"

namespace sr
{
class TeleportModel;

class Teleport : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Teleport(ClassData* classData);
    virtual ~Teleport();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual void ActPending();
    virtual void Use(const Vec3& target);
    virtual void TakeEffect(bool isAttached);
    virtual void ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);
    virtual void AimAt(const Vec3* target);
    virtual bool ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                               Elemental::ParameterScope** replacement, int* number);
    virtual void ActPendingNow();

    // The effects of a teleport that another machine has done.
    void ShowEffects(Vec3 start, Vec3 target);

    int GetCount() const { return m_count; }
    void SetCount(int count) { m_count = count; }

    static Adept::ComponentClassData* s_class;                         // 0x01959cf0

private:
    void PlayStartEffect();
    void ThrowProjectiles(TeleportModel* model, Biped* owner, const Vec3& way, const Vec3& start);
    void DrawSegments(TeleportModel* model, Biped* owner, const Vec3& way);

    Vec3              m_direction;                                     // +0xd8
    Vec3              m_goal;                                          // +0xe4
    int               m_count;                                         // +0xf0  0 to 7, so that other machines notice each teleport
    IO::DynamicStream m_newProjectile1;                                // +0xf4  what the projectiles read when they are made
    IO::DynamicStream m_newProjectile2;                                // +0x118
    bool              m_hasProjectile1;                                // +0x13c
    bool              m_hasProjectile2;                                // +0x13d
    bool              m_isMovePending;                                 // +0x13e
    bool              m_isEffectPending;                               // +0x13f
    float             m_effectDelay;                                   // +0x140
};
}
