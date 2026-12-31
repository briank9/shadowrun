// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptMission.cpp - the name is ours, the exe does not give the original one away.
// A mission: the cut scenes and objects of a map. The functions are at 0x0051b7c0-0x0051d4c9 in the exe.
#include "AdeptMission.h"
#include "DropZone.h"
#include "ErrorList.h"
#include "FDataAggregate.h"
#include "IoResource.h"
#include "Receiver.h"
#include "Stream.h"

Adept::Mission* g_mission;                                             // 0x01279348

namespace Adept
{
NodeClassData* Mission::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f215ec

// FUNCTION: 0051b7c0 ?UnregisterClass@Mission@Adept@@SAXXZ
void Mission::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0051b800 ?SaveState@Mission@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Mission::SaveState(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0051b810 ?LoadState@Mission@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Mission::LoadState(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0051b9e0 ?IsNoCinemaRunning@Mission@Adept@@UAE_NXZ
bool Mission::IsNoCinemaRunning()
{
    if (m_runningCinemas.GetCount() != 0)
        return false;
    return true;
}

// FUNCTION: 0051bdc0 ?RegisterClass@Mission@Adept@@SAXXZ
void Mission::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Mission", Node::s_class, kClassGroupAdept, 145, 2, s_versions, 0);
}

// Takes a cut scene that has ended out of the list of running ones.
// FUNCTION: 0051bec0 ?RemoveCinema@Mission@Adept@@QAEXPAVCinema@2@@Z
void Mission::RemoveCinema(Cinema* cinema)
{
    if (cinema->IsMain())
        m_mainCinema = 0;
    m_runningCinemas -= cinema;
}

// Saves the data of a map: cut scenes, objects and sound banks.
// FUNCTION: 0051c0b0 ?Save@Mission@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Mission::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int num = (unsigned short)m_cinemaFiles.size();
        IO::WriteValue(stream, num);
        for (std::vector<ResourceId>::iterator it = m_cinemaFiles.begin(); it != m_cinemaFiles.end(); ++it)
            IO::WriteValue(stream, *it);
        num = m_dropZones.GetSize();
        IO::WriteValue(stream, num);
        for (int i = 0; i < num; ++i)
            m_dropZones[i].LookUp()->SaveWithLength(stream, errors);
        num = m_unknown48.GetSize();
        IO::WriteValue(stream, num);
        for (int i = 0; i < num; ++i)
            IO::WriteValue(stream, m_unknown48[i]);
        Node* object = m_unknown58.LookUp();
        if (object)
        {
            bool isThere = true;
            IO::WriteValue(stream, isThere);
            object->SaveWithLength(stream, errors);
        }
        else
        {
            bool isThere = false;
            IO::WriteValue(stream, isThere);
        }
        IO::WriteValue(stream, m_aiMapFile);
        IO::WriteValue(stream, m_unknown50);
        m_banks->SaveWithLength(stream, errors);
    }
}

// Finds a scene by its name.
// FUNCTION: 0051c380 ?FindCinema@Mission@Adept@@QAEPAVCinema@2@ABVSharedWString@@@Z
Cinema* Mission::FindCinema(const SharedWString& name)
{
    ObjectList<Cinema>::Iterator it(m_cinemas);
    while (Cinema* cinema = it.Get())
    {
        ++it;
        if (name == *cinema->GetName())
            return cinema;
    }
    return 0;
}

// Finds the first scene in which the object takes part.
// FUNCTION: 0051c430 ?FindCinema@Mission@Adept@@QAEPAVCinema@2@PAVReceiver@2@@Z
Cinema* Mission::FindCinema(Receiver* object)
{
    ObjectList<Cinema>::Iterator it(m_cinemas);
    while (Cinema* cinema = it.Get())
    {
        ++it;
        if (cinema->Contains(object))
            return cinema;
    }
    return 0;
}

// Ends the scene with that name; without a name the main scene.
// FUNCTION: 0051c4a0 ?EndCinema@Mission@Adept@@UAEXABVSharedWString@@@Z
void Mission::EndCinema(const SharedWString& name)
{
    if (name.IsBlank())
        m_mainCinema.Get()->End();
    else
        FindCinema(name)->End();
}

// Passes a call on to all running cut scenes; a plain cut scene ignores it.
// FUNCTION: 0051c4e0 ?NotifyCinemas@Mission@Adept@@UAEXXZ
void Mission::NotifyCinemas()
{
    ObjectList<Cinema>::Iterator it(m_runningCinemas);
    while (Cinema* cinema = it.Get())
    {
        ++it;
        cinema->Vf17();
    }
}

// Ends all running scenes.
// FUNCTION: 0051c540 ?EndCinemas@Mission@Adept@@QAEXXZ
void Mission::EndCinemas()
{
    ObjectList<Cinema>::Iterator it(m_runningCinemas);
    while (Cinema* cinema = it.Get())
    {
        ++it;
        cinema->End();
    }
}

// Passes a last call on to all running cut scenes and empties their list.
// FUNCTION: 0051c5a0 ?CloseCinemas@Mission@Adept@@UAEXXZ
void Mission::CloseCinemas()
{
    ObjectList<Cinema>::Iterator it(m_runningCinemas);
    while (Cinema* cinema = it.Get())
    {
        ++it;
        cinema->Close();
    }
    m_runningCinemas.Clear();
}

// Takes the object out of the first scene in which it takes part.
// FUNCTION: 0051c670 ?RemoveObject@Mission@Adept@@QAEXPAVReceiver@2@@Z
void Mission::RemoveObject(Receiver* object)
{
    Cinema* cinema = FindCinema(object);
    if (cinema)
        cinema->RemoveObject(object);
}

// FUNCTION: 0051c800 ??0Mission@Adept@@QAE@PAVClassData@@@Z
Mission::Mission(ClassData* classData) : Node(classData)
{
    g_mission = this;
    m_unknown50 = g_noResource;
}

// FUNCTION: 0051c8d0 ??1Mission@Adept@@UAE@XZ
// FUNCTION: 0051cfe0 ??_GMission@Adept@@UAEPAXI@Z
Mission::~Mission()
{
    g_mission = 0;
    m_cinemas.ReleaseAll();
    int num = m_dropZones.GetSize();
    for (int i = 0; i < num; ++i)
    {
        DropZone* dropZone = m_dropZones[i].LookUp();
        if (dropZone)
            dropZone->Release();
    }
    Node* object = m_unknown58.LookUp();
    if (object)
        object->Release();
    m_banks->UnloadBanks();
    m_banks->Release();
}

// Starts a cut scene and adds it to the list of running ones.
// FUNCTION: 0051ca50 ?StartCinema@Mission@Adept@@UAEXABVSharedWString@@@Z
void Mission::StartCinema(const SharedWString& name)
{
    Cinema* cinema = FindCinema(name);
    if (cinema->IsMain())
        m_mainCinema = cinema;
    m_runningCinemas += cinema;
    cinema->Start();
}

// Loads all scenes of the mission from their files; numbers that stand for no file are passed over.
// FUNCTION: 0051cab0 ?LoadCinemas@Mission@Adept@@QAEXXZ
void Mission::LoadCinemas()
{
    for (std::vector<ResourceId>::iterator it = m_cinemaFiles.begin(); it != m_cinemaFiles.end(); ++it)
    {
        if (*it != g_noResource)
        {
            ErrorList errors;
            IO::Resource file(*it, 1, 1);
            m_cinemas += (Cinema*)CreateFromStream(&file, &errors, (HandlePool)4, Cinema::s_class);
        }
    }
}

// Updates all running scenes.
// FUNCTION: 0051cc40 ?Update@Mission@Adept@@UAEXXZ
void Mission::Update()
{
    // A copy, because a cut scene that is over takes itself out of the list.
    ObjectList<Cinema> cinemas;
    {
        ObjectList<Cinema>::Iterator it(m_runningCinemas);
        while (Cinema* cinema = it.Get())
        {
            ++it;
            cinemas += cinema;
        }
    }
    {
        ObjectList<Cinema>::Iterator it(cinemas);
        while (Cinema* cinema = it.Get())
        {
            ++it;
            cinema->Update();
        }
    }
}

// Loads the data of a map: cut scenes, objects and sound banks.
// FUNCTION: 0051d0d0 ?Load@Mission@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Mission::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int num = 0;
    IO::ReadValue(stream, num);
    for (int i = 0; i < num; ++i)
    {
        ResourceId file;
        IO::ReadValue(stream, file);
        m_cinemaFiles.push_back(file);
    }
    IO::ReadValue(stream, num);
    m_dropZones.Resize(num);
    for (int i = 0; i < num; ++i)
    {
        ObjectHandle<DropZone>& dropZone = m_dropZones[i];
        dropZone = (DropZone*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    int size;
    IO::ReadValue(stream, size);
    m_unknown48.Resize(size);
    for (int i = 0; i < size; ++i)
        IO::ReadValue(stream, m_unknown48[i]);
    if (!key.IsFromVersion(1))
    {
        // Older files hold several, only the first is kept.
        IO::ReadValue(stream, num);
        m_unknown58 = (Node*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
        for (int i = 1; i < num; ++i)
            CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    else
    {
        bool isThere;
        IO::ReadValue(stream, isThere);
        if (isThere)
            m_unknown58 = (Node*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    IO::ReadValue(stream, m_aiMapFile);
    IO::ReadValue(stream, m_unknown50);
    if (key.IsFromVersion(2))
    {
        m_banks = (FDataAggregate*)CreateFromStream(stream, errors, (HandlePool)4, FDataAggregate::s_class);
        m_banks->LoadBanks();
    }
    else
        m_banks = (FDataAggregate*)FDataAggregate::Create((HandlePool)4);
}
}

// Functions of the C++ library and of templates that belong to this file.
// INLINE: 0051b7f0 ??1?$ObjectList@VCinema@Adept@@@@QAE@XZ
// INLINE: 0051b850 ?size@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEIXZ
// INLINE: 0051b870 ??EIterator@?$ObjectList@VCinema@Adept@@@@QAEAAV01@XZ
// INLINE: 0051b890 ?capacity@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEIXZ
// INLINE: 0051b8b0 ??0?$allocator@UResourceId@@@std@@QAE@XZ
// INLINE: 0051b8c0 ??0?$Array@UResourceId@@@@QAE@XZ
// INLINE: 0051b8e0 ??D?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEABUResourceId@@XZ
// INLINE: 0051b8f0 ??E?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0051b900 ??8?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0051b930 ??0?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE@PAUResourceId@@@Z
// INLINE: 0051b940 ?max_size@?$allocator@UResourceId@@@std@@QBEIXZ
// INLINE: 0051b950 ??G?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEHABV01@@Z
// INLINE: 0051b960 ??Y?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0051b980 ??$_Iter_random@PAUResourceId@@PAU1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUResourceId@@0@Z
// INLINE: 0051b990 ??$_Ptr_cat@PAUResourceId@@PAU1@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUResourceId@@0@Z
// INLINE: 0051b9b0 ??$_Move_cat@PAUResourceId@@@std@@YA?AU_Undefined_move_tag@0@ABQAUResourceId@@@Z
// INLINE: 0051b9f0 ??0?$ObjectHandle@VCinema@Adept@@@@QAE@XZ
// INLINE: 0051ba00 ??4?$ObjectHandle@VCinema@Adept@@@@QAEAAV0@PBVCinema@Adept@@@Z
// INLINE: 0051ba70 ??Z?$ObjectList@VCinema@Adept@@@@QAEAAV0@PBVCinema@Adept@@@Z
// INLINE: 0051ba90 ??0?$Array@V?$ObjectHandle@VDropZone@Adept@@@@@@QAE@XZ
// INLINE: 0051baa0 ??1?$Array@UResourceId@@@@QAE@XZ
// INLINE: 0051bac0 ??0?$ObjectHandle@VNode@@@@QAE@XZ
// INLINE: 0051bad0 ??4?$ObjectHandle@VNode@@@@QAEAAV0@PBVNode@@@Z
// INLINE: 0051baf0 ?LookUp@?$ObjectHandle@VNode@@@@QBEPAVNode@@XZ
// INLINE: 0051bb70 ??D?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEAAUResourceId@@XZ
// INLINE: 0051bb80 ??E?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0051bb90 ??9?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0051bbc0 ??0?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE@PAUResourceId@@@Z
// INLINE: 0051bbd0 ?max_size@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEIXZ
// INLINE: 0051bbe0 ?_Xlen@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@KAXXZ
// INLINE: 0051bc40 ?deallocate@?$allocator@UResourceId@@@std@@QAEXPAUResourceId@@I@Z
// INLINE: 0051bc50 ??G?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@1@@Z
// INLINE: 0051bc60 ??Y?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0051bd30 ??$_Fill@PAUResourceId@@U1@@std@@YAXPAUResourceId@@0ABU1@@Z
// INLINE: 0051bd60 ?destroy@?$allocator@UResourceId@@@std@@QAEXPAUResourceId@@@Z
// INLINE: 0051bd70 ??$_Copy_backward_opt@PAUResourceId@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUResourceId@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0051bee0 ?begin@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE?AV?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@2@XZ
// INLINE: 0051bef0 ?end@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE?AV?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@2@XZ
// INLINE: 0051bf20 ??H?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 0051bf40 ?Resize@?$Array@V?$ObjectHandle@VDropZone@Adept@@@@@@QAEXH@Z
// INLINE: 0051bff0 ??$fill@PAUResourceId@@U1@@std@@YAXPAUResourceId@@0ABU1@@Z
// INLINE: 0051c030 ??$_Move_backward_opt@PAUResourceId@@PAU1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAUResourceId@@PAU1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0051c270 ??0Iterator@?$ObjectList@VCinema@Adept@@@@QAE@AAV1@@Z
// INLINE: 0051c2f0 ??$_Unchecked_move_backward@PAUResourceId@@PAU1@@stdext@@YAPAUResourceId@@PAU1@00@Z
// INLINE: 0051c350 ??$unchecked_uninitialized_copy@PAUResourceId@@PAU1@V?$allocator@UResourceId@@@std@@@stdext@@YAPAUResourceId@@PAU1@00AAV?$allocator@UResourceId@@@std@@@Z
// INLINE: 0051c600 ??0?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE@XZ
// INLINE: 0051c610 ?_Destroy@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEXPAUResourceId@@0@Z
// INLINE: 0051c620 ??$unchecked_uninitialized_fill_n@PAUResourceId@@IU1@V?$allocator@UResourceId@@@std@@@stdext@@YAXPAUResourceId@@IABU1@AAV?$allocator@UResourceId@@@std@@@Z
// INLINE: 0051c690 ?_Tidy@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEXXZ
// INLINE: 0051c6c0 ?_Ufill@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEPAUResourceId@@PAU3@IABU3@@Z
// INLINE: 0051c700 ??$_Unchecked_uninitialized_move@PAUResourceId@@PAU1@V?$allocator@UResourceId@@@std@@@stdext@@YAPAUResourceId@@PAU1@00AAV?$allocator@UResourceId@@@std@@@Z
// INLINE: 0051c730 ??0?$ObjectList@VCinema@Adept@@@@QAE@XZ
// INLINE: 0051c750 ??Y?$ObjectList@VCinema@Adept@@@@QAEAAV0@PBVCinema@Adept@@@Z
// INLINE: 0051c7a0 ??1?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE@XZ
// INLINE: 0051c7d0 ??$_Ucopy@PAUResourceId@@@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEPAUResourceId@@PAU2@00@Z
// INLINE: 0051d010 ?insert@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE?AV?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@2@V32@ABUResourceId@@@Z
// INLINE: 0051d060 ?push_back@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEXABUResourceId@@@Z
// INLINE: 0051cd80 ?_Insert_n@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEXV?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@2@IABUResourceId@@@Z
// INLINE: 0051bc80 ??$_Allocate@UResourceId@@@std@@YAPAUResourceId@@IPAU1@@Z
// INLINE: 0051bf00 ?allocate@?$allocator@UResourceId@@@std@@QAEPAUResourceId@@I@Z
// INLINE: 0051c290 ?_Buy@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAE_NI@Z
// INLINE: 0051b9c0 ??$_Destroy_range@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@YAXPAUResourceId@@0AAV?$allocator@UResourceId@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0051bbb0 ??0?$allocator@UResourceId@@@std@@QAE@ABV01@@Z
// INLINE: 0051c020 ??$_Destroy_range@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@YAXPAUResourceId@@0AAV?$allocator@UResourceId@@@0@@Z
// INLINE: 0051c060 ?construct@?$allocator@UResourceId@@@std@@QAEXPAUResourceId@@ABU3@@Z
// INLINE: 0051c080 ??$_Uninit_copy@PAUResourceId@@PAU1@V?$allocator@UResourceId@@@std@@@std@@YAPAUResourceId@@PAU1@00AAV?$allocator@UResourceId@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0051c320 ??$_Uninit_fill_n@PAUResourceId@@IU1@V?$allocator@UResourceId@@@std@@@std@@YAXPAUResourceId@@IABU1@AAV?$allocator@UResourceId@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0051c650 ??$_Uninit_move@PAUResourceId@@PAU1@V?$allocator@UResourceId@@@std@@U_Undefined_move_tag@3@@std@@YAPAUResourceId@@PAU1@00AAV?$allocator@UResourceId@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
