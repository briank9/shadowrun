// The data of a map of Shadowrun: what the bots know about it, the store of ready-made projectiles and the effects at the goals of each
// mode of the game.
#pragma once

#include "AICache.h"
#include "GaiaMission.h"

namespace sr
{
class teamMapData;

// Projectiles that are made beforehand. Only what the mission uses; the class comes when its file is built.
class ProjectileCache : public Connect::NodeCache
{
public:
    // INLINE: 008b6330 ??0ProjectileCache@sr@@QAE@XZ
    ProjectileCache() {}

    void Fill(const gaia::gaiaMission* mission);                       // 0x00985200  the name is ours
};

class srMission : public gaia::gaiaMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srMission(ClassData* classData);
    virtual ~srMission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The effects at the goals; here they do nothing.
    // INLINE: 008b3ee0 ?ShowArtifactFree@srMission@sr@@UAEX_N@Z
    virtual void ShowArtifactFree(bool isAtHome) {}
    // INLINE: 008b3ef0 ?ShowArtifactCarried@srMission@sr@@UAEXABUTeamId@@@Z
    virtual void ShowArtifactCarried(const TeamId& team) {}
    // INLINE: 008b3f00 ?ShowCarrierInGoal@srMission@sr@@UAEXABUTeamId@@@Z
    virtual void ShowCarrierInGoal(const TeamId& team) {}

    // The areas that the plans of the bot teams name.
    void ResolvePlanAreas();
    // The nearest known place for the minion of a bot, at least 30 metres away from the seals of the others. False when there is none.
    bool FindMinionPlace(const Vec3& position, Vec3& place);
    void NoteMinionSeal(const Adept::Entity* seal);
    void ForgetMinionSeal(const Adept::Entity* seal);
    // The places of strangle crystals: at most three within three metres.
    bool HasRoomForCrystal(const Vec3& place);
    Vec3 FindCrystalPlace(const Vec3& position);
    void NoteCrystalPlace(const Vec3& place);
    void ForgetCrystalPlace(const Vec3& place);

    const int& GetFirstBotSkill() const { return m_unknown84; }
    const int& GetSecondBotSkill() const { return m_unknown88; }
    bool      HasNoEnemies() const { return m_unknown8C; }
    teamMapData* const& GetPlans() const { return m_plans; }

    static NodeClassData* s_class;                                     // 0x01959e18

    struct Projectile
    {
        Projectile() {}
        Projectile(const ResourceId& id, int count) : m_id(id), m_count(count) {}

        ResourceId m_id;                                               // +0x00
        int        m_count;                                            // +0x08
    };
    typedef std::vector<Projectile> Projectiles;

protected:
    enum { kAreaKindCrystals = 2, kAreaKindMinions = 5 };

public:
    ResourceId                m_unknown178;                            // +0x178
    Matrix4x3                 m_unknown180;                            // +0x180
    ResourceId                m_unknown1B0;                            // +0x1b0
    ResourceId                m_unknown1B8;                            // +0x1b8

protected:
    ObjectList<Adept::Entity> m_minionSeals;                           // +0x1c0
    Array<Vec3>               m_crystalPlaces;                         // +0x1d0  GetNowhere() where one was taken away
    Projectiles               m_projectiles;                           // +0x1d8
    ProjectileCache*          m_projectileCache;                       // +0x1e8
    teamMapData*              m_plans;                                 // +0x1ec  of the bot teams

public:
    bool                      m_unknown1F0;                            // +0x1f0
    bool                      m_unknown1F1;                            // +0x1f1
    bool                      m_unknown1F2;                            // +0x1f2
};
}
