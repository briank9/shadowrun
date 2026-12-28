// A cut scene with a script.
#pragma once

#include "AdeptCinema.h"
#include "ObjectHandle.h"
#include "ScriptValue.h"

namespace gaia
{
class MissCineCoreAI;

class gaiaCinema : public Adept::Cinema
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    gaiaCinema(ClassData* classData);
    virtual ~gaiaCinema();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Waits for the trigger that tidies up.
    virtual bool IsFinished();
    virtual void Start();
    virtual void End();
    virtual bool AreObjectsLoaded();
    virtual void PrepareStep();
    virtual void RunStep();
    virtual void FinishStep();

    // The group of all AI objects of the cut scene.
    // INLINE: 005a93d0 ?GetCoreAI@gaiaCinema@gaia@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

    static NodeClassData* s_class;                                     // 0x01279c30

protected:
    void LoadScript();

    ResourceId                   m_script;                             // +0x30
    ObjectHandle<MissCineCoreAI> m_coreAI;                             // +0x38
    ScriptValue                  m_cleanUpTrigger;                     // +0x3c  its name is "cinema_cleanup"
    unsigned                     m_numLoadedObjects;                   // +0x68  the name is a guess
};
}
