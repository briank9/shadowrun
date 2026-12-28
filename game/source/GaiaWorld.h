// The world of the game with its AI.
#pragma once

#include "World.h"

namespace gaia
{
class LocatorObject;

// The game registers it under the name sr::gaiaWorld.
class gaiaWorld : public Havok::World
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);

    gaiaWorld(ClassData* classData);
    virtual ~gaiaWorld();
    // Also the numbers of the AI and the AI of the world.
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Waits for the thread of the AI and ends its step.
    virtual void Vf50();
    // Also takes the named places.
    virtual Node* CreatePlacedThing(const Node* placement, void* unknown);
    virtual void ReleaseAIObjects();
    virtual void Vf57();
    // Begins a step and wakes the thread of the AI.
    virtual void StartAIStep();
    virtual void Vf59();
    virtual void Vf5A();
    virtual void Vf5B();

    ObjectList<Node>& GetUnknown198() { return m_unknown198; }

    static Adept::EntityClassData* s_class;                            // 0x01279c4c

private:
    void BeginAIStep();
    void EndAIStep();

protected:
    ObjectList<Node>          m_unknown198;                            // +0x198

private:
    ObjectList<LocatorObject> m_locators;                              // +0x1a8
};
}
