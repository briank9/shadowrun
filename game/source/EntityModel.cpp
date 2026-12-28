// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EntityModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a kind of game object. The functions are at 0x0050c1d0-0x0050c8a6 in the exe.
// Not here: small copies of inline functions that nobody calls (0x0050c1f0-0x0050c200, 0x0050c230-0x0050c270,
// 0x0050c3a0, 0x0050c3c0) and a copy of ComponentModel::GetResourceName at 0x0050c5e0.
#include "AdeptWorldModel.h"
#include "DynamicStream.h"
#include "Entity.h"
#include "ErrorList.h"
#include "FilterSet.h"
#include "IoResource.h"

namespace Adept
{
EntityModelClassData* EntityModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6 };    // 0x00f20720

// FUNCTION: 0050c1d0 ?UnregisterClass@EntityModel@Adept@@SAXXZ
void EntityModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 0050c210 ?SaveNewEntity@EntityModel@Adept@@UAEXPAVStream@IO@@@Z
void EntityModel::SaveNewEntity(IO::Stream* stream) { Entity::SaveNew(stream, this); }

// Writes the settings of an object kind into its package entry and notes the id of the entry.
// FUNCTION: 0050c280 ?SaveToResource@EntityModel@Adept@@UAEXPAVResource@IO@@PAVErrorList@@H@Z
void EntityModel::SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown)
{
    m_id = resource->GetResourceId();
    IO::DynamicStream data(0);
    SaveWithLength(&data, errors);
    if (!errors->HasErrors())
        resource->Replace(&data);
}

// Creates an object of the class Adept::EntityModel: runs the constructor of Adept::Component::Model and sets the start values of its
// 8 fields.
// FUNCTION: 0050c3f0 ??0EntityModel@Adept@@QAE@PAVClassData@@@Z
EntityModel::EntityModel(ClassData* classData) : ComponentModel(classData)
{
    m_unknown48 = g_noResource;
    m_unknown50 = 0;
    m_unknown58 = 0;
    m_unknown54 = 0x9000040;
}

// FUNCTION: 0050c450 ??1EntityModel@Adept@@UAE@XZ
// FUNCTION: 0050c780 ??_GEntityModel@Adept@@UAEPAXI@Z
EntityModel::~EntityModel()
{
    FilterSet* filters = m_filters.LookUp();
    if (filters)
        filters->Release();
}

// FUNCTION: 0050c4f0 ?Load@EntityModel@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EntityModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool hasFilters;
    ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown48);
        if (!key.IsFromVersion(6))
        {
            ResourceId unused;
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_unknown58);
        IO::Read(stream, m_unknown50);
        IO::Read(stream, m_unknown54);
        IO::Read(stream, hasFilters);
        if (hasFilters)
            m_filters = (FilterSet*)CreateFromStream(stream, errors, (HandlePool)4, FilterSet::s_class);
    }
}

// FUNCTION: 0050c670 ?Save@EntityModel@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EntityModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown48);
        IO::Write(stream, m_unknown58);
        IO::Write(stream, m_unknown50);
        IO::Write(stream, m_unknown54);
        FilterSet* filters = m_filters.Get();
        if (filters)
        {
            IO::Write(stream, true);
            filters->SaveWithLength(stream, errors);
        }
        else
            IO::Write(stream, false);
    }
}

// Creates empty settings of an object kind in the given heap.
// FUNCTION: 0050c720 ?Create@EntityModel@Adept@@SAPAV12@W4HandlePool@@@Z
EntityModel* EntityModel::Create(HandlePool pool) { return new (pool) EntityModel(s_class); }

// FUNCTION: 0050c7b0 ?RegisterClass@EntityModel@Adept@@SAXXZ
void EntityModel::RegisterClass()
{
    s_class = new EntityModelClassData(L"Adept::Entity::Model", ComponentModel::s_class, kClassGroupAdept, 2, 6, s_versions, Create,
                                       Entity::s_class);
}
}

// INLINE: 0050c320 ??0?$ObjectHandle@VFilterSet@Adept@@@@QAE@XZ
// INLINE: 0050c330 ??4?$ObjectHandle@VFilterSet@Adept@@@@QAEAAV0@PBVFilterSet@Adept@@@Z
// INLINE: 0050c350 ?Get@?$ObjectHandle@VFilterSet@Adept@@@@QBEPAVFilterSet@Adept@@XZ
// INSTANTIATE: template class ObjectHandle<Adept::FilterSet>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
