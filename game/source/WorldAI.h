// The AI of the world: it is above all other AI objects and knows what lies around in the level.
#pragma once

#include "AI.h"
#include "AIMap.h"
#include "AreaOfOperation.h"
#include "ScriptTimer.h"

namespace Havok { class Collidable; }

namespace sr
{
class Bot_Fire;
class State_Fire;
}
namespace gaia
{
// Number 8, version 0. It stores itself in g_worldAI and has the name "worldai". The names of the functions and members are ours.
class WorldAI : public AI
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    WorldAI(ClassData* classData);
    virtual ~WorldAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnObjectCreated(const Adept::ReceiverMessage* message);
    virtual void OnTreeCreated(const Adept::ReceiverMessage* message);
    virtual void OnAmGrenadeCreated(const Adept::ReceiverMessage* message);
    virtual void OnStrangleCreated(const Adept::ReceiverMessage* message);
    virtual void OnObjectDestroyed(const Adept::ReceiverMessage* message);
    // Also notes the loose objects as obstacles for the paths.
    virtual void PrepareStep();
    virtual bool Update();
    virtual void Vf41(int unknown1, int unknown2);
    // The timers of the scripts: "timer1" to "timer8" and "worldtimer".
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int unknown);
    virtual void SetProperty(int id, float value, int variable);

    void AddCharacter(AI* character);                                  // 0x005c3b20, in MoverAI.cpp
    // By its name; 0 for an empty one.
    AI* FindEncounter(const SharedWString& name);

    // Whether a Tree of Life stands in the area or near it.
    bool IsTreeNear(AreaOfOperation* area);
    bool IsAmGrenadeInArea(AreaOfOperation* area);
    bool IsStrangleInArea(AreaOfOperation* area);
    bool IsKnownStrangle(const Havok::Collidable* object);

    bool IsPaused() const { return m_isPaused; }
    void TogglePause() { m_isPaused = !m_isPaused; }
    // INLINE: 0058c390 ?GetCharacters@WorldAI@gaia@@QAEAAV?$ObjectList@VAI@gaia@@@@XZ
    ObjectList<AI>& GetCharacters() { return m_characters; }
    bool HasGrid(int size) const { return m_map->HasGrid(size); }
    // INLINE: 0058c3a0 ?GetMap@WorldAI@gaia@@QBEPAVAIMap@2@XZ
    AIMap* GetMap() const { return m_map; }

    // INLINE: 007709f0 ?GetFixedObstacles@WorldAI@gaia@@QAEAAVPositionList@AIMap@2@XZ
    AIMap::PositionList& GetFixedObstacles() { return m_fixedObstacles; }
    // INLINE: 007709e0 ?GetMovingObstacles@WorldAI@gaia@@QAEAAVPositionList@AIMap@2@XZ
    AIMap::PositionList& GetMovingObstacles() { return m_movingObstacles; }
    // INLINE: 00770a00 ?GetTrees@WorldAI@gaia@@QAEAAV?$ObjectList@VCollidable@Havok@@@@XZ
    ObjectList<Havok::Collidable>& GetTrees() { return m_trees; }
    // INLINE: 00770a10 ?GetAmGrenades@WorldAI@gaia@@QAEAAV?$ObjectList@VCollidable@Havok@@@@XZ
    ObjectList<Havok::Collidable>& GetAmGrenades() { return m_amGrenades; }
    // INLINE: 00770a20 ?GetStrangles@WorldAI@gaia@@QAEAAV?$ObjectList@VCollidable@Havok@@@@XZ
    ObjectList<Havok::Collidable>& GetStrangles() { return m_strangles; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d7c

private:
    friend class SearchRequest;
    friend class ScriptValue;                                         // the timers

    // OnHeardSound and GetDesire of the other two read m_map themselves.
    friend class MoverAI;
    friend class sr::Bot_Fire;
    friend class sr::State_Fire;

    enum { kNumTimers = 8 };
    enum { kPropertyTimer1 = 13, kPropertyWorldTimer = kPropertyTimer1 + kNumTimers };

    void LoadTriggers();

    bool                          m_isPaused;                          // +0x178  no AI thinks
    bool                          m_stepsOnce;                         // +0x179  when paused: thinks for one step and is paused again
    ObjectList<AI>                m_characters;                        // +0x17c
    ObjectList<Havok::Collidable> m_objects;                           // +0x18c  what could be an obstacle
    ObjectList<Havok::Collidable> m_trees;                             // +0x19c  Trees of Life
    ObjectList<Havok::Collidable> m_amGrenades;                        // +0x1ac  anti-magic grenades
    ObjectList<Havok::Collidable> m_strangles;                         // +0x1bc  crystals of the magic Strangle
    AIMap::PositionList           m_movingObstacles;                   // +0x1cc  made new in each step
    AIMap::PositionList           m_fixedObstacles;                    // +0x1e4
    AreaOfOperation::Areas        m_areas;                             // +0x1fc
    Timer                         m_timers[kNumTimers];                // +0x210
    Timer                         m_worldTimer;                        // +0x390
    AIMap*                        m_map;                               // +0x3c0
};
extern WorldAI* g_worldAI;                                             // 0x01279d80
}
