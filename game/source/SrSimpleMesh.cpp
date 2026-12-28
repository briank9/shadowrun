// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrSimpleMesh.cpp - the name is ours, the exe does not give the original one away.
// A mesh of the map that only stands there. The functions are at 0x008ea0d0-0x008eac50 in the exe.
#include "SrSimpleMesh.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "DynamicStream.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "SimpleMeshModel.h"
#include "SrSector.h"
#include "World.h"

namespace Adept { extern ClassData* g_sectorMapClass; }                // 0x01278c74  Adept::SectorMap
namespace sr
{
extern ClassData* g_choppedElementClass;                               // 0x01279338  Adept::ChoppedElement
extern ClassData* g_sectorClass;                                       // 0x01957964
extern ClassData* g_sectorMapClass;                                    // 0x01957a18
extern ClassData* g_portalClass;                                       // 0x0195a0f4

// A mesh that was cut along the borders of the sectors.
class ChoppedElement : public Elemental::Child
{
public:
    int GetNumParts() const { return m_sectors.GetSize(); }
    int GetSector(int part) { return m_sectors[part]; }
    ObjectHandle<Elemental::Element>& GetPart(int part) { return m_parts[part]; }
    void HideWhole() { m_flags |= kVisibility; }

private:
    Array<int>                              m_sectors;                 // +0x150  the sector of each part
    ObjectHandle<Elemental::Element>*       m_parts;                   // +0x158
};

Adept::ComponentClassData* SimpleMesh::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5dc78

// FUNCTION: 008ea0d0 ?UnregisterClass@SimpleMesh@sr@@SAXXZ
void SimpleMesh::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Takes the mesh out of its map sector and destroys it.
// FUNCTION: 008ea0f0 ?Release@SimpleMesh@sr@@UAEXXZ
void SimpleMesh::Release()
{
    RemoveFromMap();
    Adept::Component::Release();
}

// FUNCTION: 008ea150 ??1SimpleMesh@sr@@UAE@XZ
// FUNCTION: 008ea3d0 ??_GSimpleMesh@sr@@UAEPAXI@Z
SimpleMesh::~SimpleMesh()
{
    Elemental::Element* element = m_element.LookUp();
    if (element)
        element->Release();
}

// Takes a simple map mesh out of its map sector.
// FUNCTION: 008ea1f0 ?RemoveFromMap@SimpleMesh@sr@@UAEXXZ
void SimpleMesh::RemoveFromMap()
{
    Elemental::Element* element = m_element.LookUp();
    Sector* sector = (Sector*)element->GetParentHandle().LookUp();
    if (!sector->IsA(g_sectorClass))
    {
        if (sector->IsA(g_portalClass))
        {
            sector->RemovePortalMesh(this);
            return;
        }
        if (!sector->IsA(g_sectorMapClass))
            return;
    }
    sector->RemoveMesh(this);
}

// Moves the mesh: it leaves the map and comes back into it at the new place.
// FUNCTION: 008ea2d0 ?MoveTo@SimpleMesh@sr@@UAEXABUMatrix4x3@@H@Z
void SimpleMesh::MoveTo(const Matrix4x3& place, int kind)
{
    Elemental::Element* element = m_element.LookUp();
    if (element)
    {
        element->SetWorldPlace(place);
        element->UpdatePlaces(0xffffffff);
        RemoveFromMap();
        AddToMap(kind);
    }
}

// FUNCTION: 008ea3a0 ??0SimpleMesh@sr@@QAE@PAVClassData@@@Z
SimpleMesh::SimpleMesh(ClassData* classData) : Adept::Component(classData)
{
    m_number = 0;
    m_sector = -1;
}

// FUNCTION: 008ea400 ?Create@SimpleMesh@sr@@SAPAXW4HandlePool@@@Z
void* SimpleMesh::Create(HandlePool pool) { return new (pool) SimpleMesh(s_class); }

// Reads the place and makes the picture from the file that the settings hold.
// FUNCTION: 008ea450 ?Load@SimpleMesh@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SimpleMesh::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Matrix4x3 place;
    Adept::Component::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_element = 0;
        SimpleMeshModel* model = (SimpleMeshModel*)m_model.GetByCall();
        stream->ReadBytes(&place, sizeof(place));
        IO::Resource* mesh = model->m_mesh;
        mesh->Seek(0);
        mesh->ForgetBits();
        Elemental::Element* element = (Elemental::Element*)CreateFromStream(mesh, errors, (HandlePool)4, Elemental::Element::s_class);
        m_element = element;
        element->SetWorldPlace(place);
        element->UpdatePlaces(0xffffffff);
    }
}

// FUNCTION: 008ea510 ?Save@SimpleMesh@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SimpleMesh::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::Component::Save(stream, errors);
    if (!errors->HasErrors())
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        stream->WriteBytes(&place, sizeof(place));
    }
}

// Creates a part of the map from a resource at a given place.
// FUNCTION: 008ea550 ?CreateFromModel@SimpleMesh@sr@@SAPAV12@ABUResourceId@@ABUMatrix4x3@@PAVErrorList@@W4HandlePool@@PAVStream@IO@@@Z
SimpleMesh* SimpleMesh::CreateFromModel(const ResourceId& model, const Matrix4x3& place, ErrorList* errors, HandlePool pool,
                                        IO::Stream* stream)
{
    IO::DynamicStream ownStream(0x100);
    if (!stream)
        stream = &ownStream;
    Adept::Component::CreateFromModel(stream, model, errors, pool, Adept::Component::s_class);
    SimpleMeshModel::GetShared(model, errors);
    Matrix4x3 matrix(place);
    stream->WriteBytes(&matrix, sizeof(matrix));
    SimpleMesh* mesh = 0;
    if (stream == &ownStream)
    {
        stream->Seek(0);
        stream->ForgetBits();
        mesh = (SimpleMesh*)CreateFromStream(stream, errors, pool, s_class);
    }
    return mesh;
}

// Writes what Load reads: a place at the origin.
// FUNCTION: 008ea6b0 ?SaveNew@SimpleMesh@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void SimpleMesh::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model)
{
    Adept::Component::SaveNew(stream, model);
    Matrix4x3 place;
    place.SetIdentity();
    stream->WriteBytes(&place, sizeof(place));
}

// Returns a number from the settings of a mesh, or 1 when it has none.
// FUNCTION: 008ea740 ?GetUnknown54@SimpleMesh@sr@@QBEMXZ
float SimpleMesh::GetUnknown54() const
{
    SimpleMeshModel* model = GetModel();
    return model ? model->m_unknown54 : 1.0f;
}

// Puts the mesh into its sector. A mesh that was cut gives each sector a part, and is hidden itself.
// FUNCTION: 008ea7b0 ?AddToMap@SimpleMesh@sr@@UAEXH@Z
void SimpleMesh::AddToMap(int kind)
{
    Elemental::Element* element = m_element.LookUp();
    Sector* map = (Sector*)g_physicsWorld->GetMainCell().LookUp();
    Sector* sector;
    if (element->IsA(g_choppedElementClass) && map->IsA(Adept::g_sectorMapClass))
    {
        ChoppedElement* chopped = (ChoppedElement*)element;
        for (int i = 0; i < chopped->GetNumParts(); ++i)
        {
            SimpleMesh* mesh = new ((HandlePool)4) SimpleMesh(s_class);
            mesh->m_number = m_number + i + 1;
            mesh->m_sector = chopped->GetSector(i);
            mesh->m_element = chopped->GetPart(i).LookUp();
            chopped->GetPart(i) = 0;
            map->GetSector(mesh->m_sector).LookUp()->AddMesh(mesh);
        }
        chopped->HideWhole();
        chopped->ChooseVisibilityTest();
        sector = (Sector*)map->FindCellAt(Vec3(element->GetMiddle()));
        sector->AddMesh(this);
        m_sector = sector->GetIndex();
        return;
    }
    switch (kind)
    {
    case kByPosition:
        sector = (Sector*)map->FindCellAt(Vec3(element->GetWorldPlace().position));
        sector->AddMesh(this);
        m_sector = sector->GetIndex();
        return;
    case kByMiddle:
        sector = (Sector*)map->FindCellAt(Vec3(element->GetMiddle()));
        break;
    case kByCell:
        sector = (Sector*)map->FindCell(element, 1);
        if (sector->IsA(g_sectorClass))
        {
            sector->AddMesh(this);
            m_sector = sector->GetIndex();
        }
        else
        {
            map->AddMesh(this);
            m_sector = ((Sector*)map->FindCellAt(Vec3(element->GetMiddle())))->GetIndex();
        }
        return;
    default:
        return;
    }
    sector->AddMesh(this);
    m_sector = sector->GetIndex();
}

// FUNCTION: 008eab50 ?RegisterClass@SimpleMesh@sr@@SAXXZ
void SimpleMesh::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::SimpleMesh", Adept::Component::s_class, 17, 553, 0, s_versions, 0, 0, Create);
}
}
