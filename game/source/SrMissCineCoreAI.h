// The AI script of a Shadowrun map or cut scene, with the command lists that characters have to obey.
#pragma once

#include "GaiaHeap.h"
#include "HeapAllocator.h"
#include "MissCineCoreAI.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include <vector>

namespace sr
{
class ObeyCommandList;

class srMissCineCoreAI : public gaia::MissCineCoreAI
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    srMissCineCoreAI(ClassData* classData);
    virtual ~srMissCineCoreAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void Vf3E();
    virtual void EnterStartStates();
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int variable);
    virtual void SetProperty(int id, float value, int variable);

    void LoadObeyCommandLists();

    static Adept::ReceiverClassData* s_class;                          // 0x01959dd8

private:
    typedef std::vector<ObjectHandle<ObeyCommandList>, GaiaAllocator<ObjectHandle<ObeyCommandList> > > ObeyCommandLists;
    typedef std::vector<ResourceId, HeapAllocator<ResourceId> > ObeyCommandListIds;

    ObeyCommandLists   m_obeyCommandLists;                             // +0x370
    ObeyCommandListIds m_obeyCommandListIds;                           // +0x380
};
}
