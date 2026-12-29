// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaCinema.cpp - the name is ours, the exe does not give the original one away.
// A cut scene with a script. The functions are at 0x0058b690-0x0058bd66 in the exe.
#include "GaiaCinema.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "MissCineCoreAI.h"
#include "Stream.h"
#include "Trigger.h"

namespace gaia
{
NodeClassData* gaiaCinema::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2a160

// FUNCTION: 0058b690 ?UnregisterClass@gaiaCinema@gaia@@SAXXZ
void gaiaCinema::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0058b6c0 ??1gaiaCinema@gaia@@UAE@XZ
// FUNCTION: 0058b7c0 ??_GgaiaCinema@gaia@@UAEPAXI@Z
gaiaCinema::~gaiaCinema() {}

// FUNCTION: 0058b720 ?PrepareStep@gaiaCinema@gaia@@UAEXXZ
void gaiaCinema::PrepareStep() {}

// FUNCTION: 0058b730 ?RunStep@gaiaCinema@gaia@@UAEXXZ
void gaiaCinema::RunStep() {}

// FUNCTION: 0058b740 ?FinishStep@gaiaCinema@gaia@@UAEXXZ
void gaiaCinema::FinishStep() {}

// Whether all objects of the cut scene are there.
// FUNCTION: 0058b7f0 ?AreObjectsLoaded@gaiaCinema@gaia@@UAE_NXZ
bool gaiaCinema::AreObjectsLoaded() { return m_numLoadedObjects >= (unsigned)m_objectFiles.GetSize(); }

// FUNCTION: 0058b8b0 ?RegisterClass@gaiaCinema@gaia@@SAXXZ
void gaiaCinema::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::gaiaCinema", Adept::Cinema::s_class, kClassGroupGaia, 75, 1, s_versions, 0);
}

// FUNCTION: 0058b9b0 ??0gaiaCinema@gaia@@QAE@PAVClassData@@@Z
gaiaCinema::gaiaCinema(ClassData* classData) : Adept::Cinema(classData)
{
    m_script = g_noResource;
    m_numLoadedObjects = 0;
    m_cleanUpTrigger.SetText(L"cinema_cleanup");
}

// Loads a cut scene and the number of its script.
// FUNCTION: 0058ba80 ?Load@gaiaCinema@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void gaiaCinema::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Cinema::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_script);
}

// FUNCTION: 0058bad0 ?Save@gaiaCinema@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaCinema::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::Cinema::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_script);
}

// IsFinished (0x0058bb00) is not here yet: cl takes other registers. The scene is over when the trigger that tidies up does not run.

// Ends a cut scene and starts the trigger that tidies up, if there is one.
// FUNCTION: 0058bba0 ?End@gaiaCinema@gaia@@UAEXXZ
void gaiaCinema::End()
{
    Adept::Cinema::End();
    Trigger* trigger = (Trigger*)m_cleanUpTrigger.GetObjectOfKind(m_coreAI.LookUp(), kValueTrigger);
    if (trigger)
    {
        trigger->SetActive(true);
        trigger->FireNow();
    }
}

// Loads the script of a cut scene.
// FUNCTION: 0058bc20 ?LoadScript@gaiaCinema@gaia@@IAEXXZ
void gaiaCinema::LoadScript()
{
    if (m_script != g_noResource)
    {
        ErrorList errors;
        IO::Resource file(m_script, 1, 1);
        MissCineCoreAI* script = (MissCineCoreAI*)CreateFromStream(&file, &errors, (HandlePool)4, MissCineCoreAI::s_class);
        m_coreAI = script;
        script->SetOwner(this);
    }
}

// Loads the script of a cut scene and starts it with the step 0.
// FUNCTION: 0058bd50 ?Start@gaiaCinema@gaia@@UAEXXZ
void gaiaCinema::Start()
{
    m_cleanUpTrigger.ForgetObject();
    LoadScript();
    Adept::Cinema::Start();
}
}

// INLINE: 0058b830 ?LookUp@?$ObjectHandle@VMissCineCoreAI@gaia@@@@QBEPAVMissCineCoreAI@gaia@@XZ
