// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MissCineCoreAI.cpp - the name is ours, the exe does not give the original one away.
// The script of a mission or a cut scene. The functions are at 0x005b8240-0x005bb1b0 in the exe.
#include "MissCineCoreAI.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "NamedObjects.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "Trigger.h"
#include "TriggerList.h"
#include "WorldAI.h"

namespace gaia
{
Adept::ReceiverClassData* MissCineCoreAI::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2cc68

// FUNCTION: 005b8240 ?UnregisterClass@MissCineCoreAI@gaia@@SAXXZ
void MissCineCoreAI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Starts the timer of the script, then enters the first states as every AI does.
// FUNCTION: 005b8260 ?EnterStartStates@MissCineCoreAI@gaia@@UAEXXZ
void MissCineCoreAI::EnterStartStates()
{
    m_coreTimer.Start();
    AI::EnterStartStates();
}

// Unlike other AI objects, a script thinks in the same step in which it starts.
// FUNCTION: 005b8280 ?PrepareStep@MissCineCoreAI@gaia@@UAEXXZ
void MissCineCoreAI::PrepareStep()
{
    if (m_isStartDue)
        EnterStartStates();
    AI::PrepareStep();
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 005b8610 ?Update@MissCineCoreAI@gaia@@UAE_NXZ
bool MissCineCoreAI::Update()
{
    return AI::Update();
}

// Returns a value of the script of a mission or cut scene by its number: one of its timers or a variable.
// FUNCTION: 005b8620 ?GetProperty@MissCineCoreAI@gaia@@UAEMHH@Z
float MissCineCoreAI::GetProperty(int id, int variable)
{
    switch (id)
    {
    case kPropertyCoreTimer:  return (float)m_coreTimer.GetTime();
    case kPropertyTimer1:     return (float)m_timers[0].GetTime();
    case kPropertyTimer1 + 1: return (float)m_timers[1].GetTime();
    case kPropertyTimer1 + 2: return (float)m_timers[2].GetTime();
    case kPropertyTimer1 + 3: return (float)m_timers[3].GetTime();
    case kPropertyTimer1 + 4: return (float)m_timers[4].GetTime();
    case kPropertyTimer1 + 5: return (float)m_timers[5].GetTime();
    case kPropertyTimer1 + 6: return (float)m_timers[6].GetTime();
    case kPropertyTimer1 + 7: return (float)m_timers[7].GetTime();
    case kPropertyVariable:   return ((ScriptVariable*)variable)->GetValue();
    }
    return AI::GetProperty(id, variable);
}

// Only the variables can be set.
// FUNCTION: 005b8740 ?SetProperty@MissCineCoreAI@gaia@@UAEXHMH@Z
void MissCineCoreAI::SetProperty(int id, float value, int variable)
{
    if (id == kPropertyVariable)
        ((ScriptVariable*)variable)->SetValue(value);
}

// FUNCTION: 005b8ac0 ?RegisterClass@MissCineCoreAI@gaia@@SAXXZ
void MissCineCoreAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::MissCineCoreAI", AI::s_class, kClassGroupGaia, 16, 0, s_versions, 0, 0, 0);
}

// Rebuilds the full names of the areas and triggers of a mission or cut scene after its own name changed.
// FUNCTION: 005b9100 ?UpdateChildNames@MissCineCoreAI@gaia@@UAEXXZ
void MissCineCoreAI::UpdateChildNames()
{
    for (AreaOpFile::Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
    {
        AreaOfOperation* area = i->LookUp();
        SharedWString name;
        name = *GetName();
        name += L"\\";
        name += area->GetScriptName().GetText();
        g_namedObjects->Rename((Adept::Receiver*)area, name);
    }
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        if (!trigger->GetScriptName().IsBlank())
        {
            SharedWString name;
            name = *GetName();
            name += L"\\";
            name += trigger->GetScriptName().GetText();
            g_namedObjects->Rename((Adept::Receiver*)trigger, name);
        }
    }
}

// Loads the trigger lists of a mission or cut scene and takes over their triggers.
// FUNCTION: 005b9390 ?LoadTriggerLists@MissCineCoreAI@gaia@@QAEXXZ
void MissCineCoreAI::LoadTriggerLists()
{
    m_triggers.ReleaseAll();
    for (ResourceIds::iterator id = m_triggerListIds.begin(); id != m_triggerListIds.end(); ++id)
    {
        if (*id != g_noResource)
        {
            ErrorList errors;
            TriggerList* list = (TriggerList*)CreateFromFile(*id, &errors, (HandlePool)4, TriggerList::s_class);
            if (errors.HasErrors())
            {
                errors.Print();
                if (Assert_Message(L"failed load or save, check spew log"))
                    __debugbreak();
            }
            list->MoveTo(m_triggers);
            list->Release();
            ObjectList<Trigger>::Iterator i(m_triggers);
            while (Trigger* trigger = i.Get())
            {
                ++i;
                trigger->SetOwner(this);
            }
        }
    }
}

// Save (0x005b9640) is not here yet: the exe calls Dictionary::Begin in it, cl builds it in.

// Translates the name of a value of a mission or cut scene, such as "timer1", "coretimer" or a variable, into its number.
// FUNCTION: 005ba0e0 ?GetPropertyId@MissCineCoreAI@gaia@@UAEHABVSharedWString@@AAH@Z
int MissCineCoreAI::GetPropertyId(const SharedWString& name, int& id)
{
    if (!(name != L"timer1")) { id = kPropertyTimer1; return 0; }
    if (!(name != L"timer2")) { id = kPropertyTimer1 + 1; return 0; }
    if (!(name != L"timer3")) { id = kPropertyTimer1 + 2; return 0; }
    if (!(name != L"timer4")) { id = kPropertyTimer1 + 3; return 0; }
    if (!(name != L"timer5")) { id = kPropertyTimer1 + 4; return 0; }
    if (!(name != L"timer6")) { id = kPropertyTimer1 + 5; return 0; }
    if (!(name != L"timer7")) { id = kPropertyTimer1 + 6; return 0; }
    if (!(name != L"timer8")) { id = kPropertyTimer1 + 7; return 0; }
    if (!(name != L"coretimer")) { id = kPropertyCoreTimer; return 0; }
    Variables::Iterator i;
    i = m_variables.Find(name);
    if (i.IsAtEnd())
        return AI::GetPropertyId(name, id);
    id = kPropertyVariable;
    return (int)&i.GetValue();
}

// Loads the script of a mission or cut scene with its areas, variables, timers and trigger lists.
// FUNCTION: 005ba870 ?Load@MissCineCoreAI@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MissCineCoreAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ResourceId id;
            IO::Read(stream, id);
            m_triggerListIds.push_back(id);
        }
    }
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            SharedWString name;
            IO::Read(stream, name);
            float value;
            IO::Read(stream, value);
            m_variables.Set(name, ScriptVariable(name, value));
        }
    }
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList areaErrors;
            AreaOfOperation* area = (AreaOfOperation*)CreateFromStream(stream, &areaErrors, (HandlePool)4, AreaOfOperation::s_class);
            if (areaErrors.HasErrors())
            {
                areaErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            ObjectHandle<AreaOfOperation> handle;
            handle = area;
            m_areas.push_back(handle);
        }
    }
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        m_areaFileIds.reserve(count);
        for (int i = 0; i < count; ++i)
        {
            ResourceId id;
            IO::Read(stream, id);
            m_areaFileIds.push_back(id);
            AreaOpFile* file = (AreaOpFile*)CreateFromFile(id, errors, (HandlePool)4, AreaOpFile::s_class);
            m_areas.insert(m_areas.end(), file->GetAreas().begin(), file->GetAreas().end());
            file->GetAreas().clear();
            file->Release();
        }
    }
    if (!g_resourceManager->IsLoadingSavedGame())
        LoadTriggerLists();
    else
    {
        m_coreTimer.Load(stream);
        for (int i = 0; i < kNumTimers; ++i)
            m_timers[i].Load(stream);
    }
    UpdateChildNames();
}

// Creates the empty script of a mission or cut scene and enters it in the mission.
// FUNCTION: 005bae80 ??0MissCineCoreAI@gaia@@QAE@PAVClassData@@@Z
MissCineCoreAI::MissCineCoreAI(ClassData* classData) : AI(classData), m_owner()
{
    m_isStartDue = true;
    if (g_worldAI)
        g_worldAI->AddMember(this);
    if (g_namedObjects)
        g_namedObjects->Add(this);
}

// Destroys the script of a mission or cut scene with its variables and timers.
// FUNCTION: 005bafc0 ??1MissCineCoreAI@gaia@@UAE@XZ
MissCineCoreAI::~MissCineCoreAI()
{
    for (AreaOpFile::Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
        i->LookUp()->Release();
    m_areas.clear();
}
}

// INSTANTIATE: template class std::vector<ObjectHandle<gaia::AreaOfOperation>, GaiaAllocator<ObjectHandle<gaia::AreaOfOperation> > >;
// INSTANTIATE: template class Dictionary<SharedWString, gaia::ScriptVariable, gaia::ScriptTextLess, GaiaAllocator<std::pair<const SharedWString, gaia::ScriptVariable> > >;
// INLINE: 005b8380 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005b83d0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005b8420 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005b8460 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005b84e0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 005b8530 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 005b8790 ?IsAtEnd@Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QBE_NXZ
// INLINE: 005b8850 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 005b8c10 ?GetKey@Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QBEABVSharedWString@@XZ
// INLINE: 005b8cd0 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 005b8f10 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 005b95f0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@2@D@Z
// INLINE: 005b9630 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 005b9af0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 005b9df0 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005b9e80 ??$_Insert@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAEXV?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@1@00Uforward_iterator_tag@1@@Z
// INLINE: 005ba2a0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@2@@Z
// INLINE: 005ba3b0 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 005ba400 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@2@@Z
// INLINE: 005ba5a0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 005bade0 ??0?$map@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@std@@QAE@XZ
// INLINE: 005b8780 ??0Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE@XZ
// INLINE: 005b8bf0 ??4Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAEAAV01@ABV01@@Z
// INLINE: 005b8c20 ??0Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE@PAV1@@Z
// INLINE: 005b8ec0 ?Begin@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 005b9580 ??0Iterator@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE@PAV1@ABVSharedWString@@@Z
// INLINE: 005b9890 ?Find@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE?AVIterator@1@ABVSharedWString@@@Z
// INLINE: 005ba7d0 ?Set@?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAEXABVSharedWString@@ABVScriptVariable@gaia@@@Z
// INLINE: 005bae10 ??0?$Dictionary@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@@QAE@XZ
// INLINE: 005ba660 ??A?$map@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@@std@@QAEAAVScriptVariable@gaia@@ABVSharedWString@@@Z
// INLINE: 005b8430 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 005b8500 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 005b88d0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 005b8930 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005b8a90 ??$_Uninit_copy@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@0@0PAV1@AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b8c60 ??1?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@QAE@XZ
// INLINE: 005b8d70 ?allocate@?$GaiaAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 005b8e60 ??$unchecked_copy@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@@stdext@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@0PAV1@@Z
// INLINE: 005b8fe0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005b9040 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@2@D@Z
// INLINE: 005b90d0 ??$_Ucopy@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@1@0PAV2@@Z
// INLINE: 005b9900 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@VScriptVariable@gaia@@UScriptTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@VScriptVariable@gaia@@@2@@Z
// INLINE: 005b87a0 ??4ScriptVariable@gaia@@QAEAAV01@ABV01@@Z
// INSTANTIATE: template class std::map<SharedWString, gaia::ScriptVariable, gaia::ScriptTextLess, GaiaAllocator<std::pair<const SharedWString, gaia::ScriptVariable> > >;
