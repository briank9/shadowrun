// What a weapon, an effect or a phenomenon does to the objects that it hits.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "GameMath.h"
#include "MaterialDamage.h"
#include "MaterialForce.h"
#include "ObjectHandle.h"

namespace Havok { class Collidable; }
namespace PixelStorm { class Curve; }

namespace sr
{
class Object;

// The names of the members come from ApplyToObject.
class Damage : public IO::Cachable
{
public:
    // The names are guesses.
    enum { kKindUnknown13 = 0x13, kKindShared = 0x15 };                // the second: the hits on a character share the damage

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Damage(ClassData* classData);
    virtual ~Damage();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Damages and pushes one object. The strength (0 to 1) chooses between the most and the least damage, factor goes on top of it.
    // Returns whether it had an effect.
    // mode: 1 and 2, 3 and 4, 5 and 6 have a factor of their own each. material, part: what was hit. With a choice (0 to 1) isChosen
    // takes the damage from the range instead of a random number.
    bool ApplyToObject(Object* attacker, Havok::Collidable* target, int mode, float amount, const Vec3& point, const Vec3& direction,
                       const Vec3& origin, unsigned material, unsigned part, float strength, float factor, bool isChosen,
                       float choice, bool setsVelocity);

    // The same with the file of the given number: hits the target, or everything around the point when the file is an explosion.
    // curve: the strength by the distance from the middle, both from 0 to 1; 0 is allowed.
    static bool Apply(Object* attacker, Havok::Collidable* target, int mode, float amount, const ResourceId& id, const Vec3& point,
                      const Vec3& direction, const Vec3& origin, float radius, PixelStorm::Curve* curve, unsigned material, unsigned part,
                      float strength, float factor, bool isChosen, float choice, bool setsVelocity);

    // Whether one of five rays from the origin gets to the target. True for everything that is no character and no projectile.
    static bool IsExposed(Object* attacker, Havok::Collidable* target, const Vec3& direction, const Vec3& origin);

    static NodeClassData* s_class;                                     // 0x0195a0e8

private:
    // Damages everything around the center, less with the distance, as the curve says.
    bool Explode(Object* attacker, Havok::Collidable* target, int mode, float amount, const Vec3& center, float radius, PixelStorm::Curve* curve,
                 float strength, float factor, bool isChosen, float choice, bool setsVelocity);
    // Pushes it away, by the material that was hit.
    bool PushObject(Object* attacker, Havok::Collidable* target, int mode, float amount, const Vec3& point, const Vec3& direction,
                    const Vec3& origin, unsigned material, bool setsVelocity, float strength, float factor);

    bool                                 m_isStoppedByWalls;           // +0x40
    bool                                 m_heals;                      // +0x41
    bool                                 m_givesEssence;               // +0x42
    bool                                 m_sparesAttacker;             // +0x43
    bool                                 m_sparesOther;                // +0x44
    bool                                 m_sparesFriends;              // +0x45  also everybody who is neutral
    bool                                 m_sparesEnemies;              // +0x46
    bool                                 m_sparesPeople;               // +0x47  characters of human players
    bool                                 m_sparesBots;                 // +0x48
    bool                                 m_unknown49;                  // +0x49
    bool                                 m_reportsNoDamage;            // +0x4a  the object learns of it even without damage
    bool                                 m_reportsNoEssence;           // +0x4b
    bool                                 m_unknown4C;                  // +0x4c
    bool                                 m_ignoresFactor7D;            // +0x4d  factors of the target, by the numbers of the functions
    bool                                 m_ignoresFactor7E;            // +0x4e
    bool                                 m_ignoresFactor80;            // +0x4f
    bool                                 m_unknown50;                  // +0x50
    bool                                 m_unknown51;                  // +0x51
    bool                                 m_unknown52;                  // +0x52
    bool                                 m_unknown53;                  // +0x53
    bool                                 m_isExplosion;                // +0x54
    bool                                 m_showsAttacker;              // +0x55  the player who was hit sees the attacker for a while
    float                                m_unseenFactor;               // +0x58  for a target that does not see the attacker
    float                                m_modeFactors[3];             // +0x5c
    float                                m_unknown68[3];               // +0x68  the same for m_unknown4C of HitData
    float                                m_unknown74;                  // +0x74
    ObjectHandle<MaterialDamage>         m_damage;                     // +0x78  for all other materials
    Array<ObjectHandle<MaterialDamage> > m_damages;                    // +0x7c
    ObjectHandle<MaterialForce>          m_force;                      // +0x84  for all other materials
    Array<ObjectHandle<MaterialForce> >  m_forces;                     // +0x88
    int                                  m_kind;                       // +0x90
};
}
