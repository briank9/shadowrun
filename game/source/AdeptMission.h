// A mission: the cut scenes and objects of a map.
#pragma once

#include "AdeptCinema.h"
#include "ObjectHandle.h"
#include <vector>

namespace Adept
{
class DropZone;
class FDataAggregate;

// Most names of the members are guesses.
class Mission : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Mission(ClassData* classData);
    virtual ~Mission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void Update();
    virtual bool IsNoCinemaRunning();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void CloseCinemas();
    // Arguments and results of the pure one are only filled in where the files here use them.
    virtual void LoadScript() = 0;
    virtual void StartCinema(const SharedWString& name);               // 0x0051ca50
    virtual void EndCinema(const SharedWString& name);                 // 0x0051c4a0  the main one without a name

    Cinema* FindCinema(const SharedWString& name);                     // 0x0051c380
    Cinema* FindCinema(Receiver* object);                              // 0x0051c430  the one in which the object takes part
    void RemoveObject(Receiver* object);                               // 0x0051c670  from its cut scene
    void RemoveCinema(Cinema* cinema);                                 // 0x0051bec0  it does not run any longer
    void EndCinemas();                                                 // 0x0051c540
    void LoadCinemas();                                                // 0x0051cab0

    const ObjectHandle<Cinema>& GetMainCinema() const { return m_mainCinema; }
    const Array<ObjectHandle<DropZone> >& GetDropZones() const { return m_dropZones; }
    int GetNumDropZones() const { return m_dropZones.GetSize(); }
    // 0 when it is gone.
    DropZone* GetDropZone(int i) const { return m_dropZones[i].LookUp(); }

    // The files with the objects of the mission, and the settings of the world that it takes place in.
    // INLINE: 007cd8e0 ?GetObjectFiles@Mission@Adept@@QBEABV?$Array@UResourceId@@@@XZ
    const Array<ResourceId>& GetObjectFiles() const { return m_unknown48; }
    // INLINE: 007cd8f0 ?GetWorldFile@Mission@Adept@@QBEABUResourceId@@XZ
    const ResourceId& GetWorldFile() const { return m_unknown50; }
    const ResourceId& GetAIMapFile() const { return m_aiMapFile; }

    static NodeClassData* s_class;                                     // 0x0127934c

protected:
    ObjectHandle<Cinema>                               m_mainCinema;        // +0x0c
    ObjectList<Cinema>                                 m_runningCinemas;    // +0x10
    std::vector<ResourceId, HeapAllocator<ResourceId> > m_cinemaFiles;      // +0x20
    ObjectList<Cinema>                                 m_cinemas;           // +0x30  all that are loaded
    Array<ObjectHandle<DropZone> >                     m_dropZones;         // +0x40
    Array<ResourceId>                                  m_unknown48;         // +0x48
    ResourceId                                         m_unknown50;         // +0x50
    ObjectHandle<Node>                                 m_unknown58;         // +0x58
    ResourceId                                         m_aiMapFile;         // +0x60  the AI map; there may be none
    FDataAggregate*                                    m_banks;             // +0x68
};
}
extern Adept::Mission* g_mission;                                      // 0x01279348
