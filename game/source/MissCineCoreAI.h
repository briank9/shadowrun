// The script of a mission or a cut scene; it is the group of all AI objects in it.
#pragma once

#include "AI.h"
#include "AreaOfOperation.h"
#include "AreaOpFile.h"
#include "Dictionary.h"
#include "GaiaHeap.h"
#include "ResourceId.h"
#include "ScriptTimer.h"
#include "ScriptVariable.h"

namespace gaia
{
struct ScriptTextLess
{
    bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
};

class MissCineCoreAI : public AI
{
public:
    MissCineCoreAI(ClassData* classData);
    static void RegisterClass();
    static void UnregisterClass();

    virtual ~MissCineCoreAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void EnterStartStates();
    // The timers and the variables. For a variable the result is its address.
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int variable);
    virtual void SetProperty(int id, float value, int variable);
    // Puts the name of the mission in front of the names of the areas and the triggers.
    virtual void UpdateChildNames();

    void LoadTriggerLists();
    // Starts the timer of the script anew.
    // INLINE: 005b8230 ?StartCoreTimer@MissCineCoreAI@gaia@@QAEXXZ
    void StartCoreTimer() { m_coreTimer.Start(); }

    // INLINE: 0058b790 ?SetOwner@MissCineCoreAI@gaia@@QAEXPBVNode@@@Z
    void SetOwner(const Node* owner) { m_owner = owner; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d78

private:
    friend class ScriptValue;                                         // the timers

    enum
    {
        kNumTimers = 8,
        kPropertyTimer1 = 13,
        kPropertyCoreTimer = 21,
        kPropertyVariable = 22
    };
    typedef std::vector<ResourceId, GaiaAllocator<ResourceId> > ResourceIds;
    typedef Dictionary<SharedWString, ScriptVariable, ScriptTextLess, GaiaAllocator<std::pair<const SharedWString, ScriptVariable> > > Variables;

    ResourceIds       m_triggerListIds;                                // +0x178
    ObjectHandle<Node> m_owner;                                        // +0x188  the mission or the cut scene
    ResourceIds       m_areaFileIds;                                   // +0x18c
    AreaOpFile::Areas m_areas;                                         // +0x19c
    Variables         m_variables;                                     // +0x1ac
    Timer             m_timers[kNumTimers];                            // +0x1c0
    Timer             m_coreTimer;                                     // +0x340
};
}
