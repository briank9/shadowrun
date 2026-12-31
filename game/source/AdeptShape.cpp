// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptShape.cpp - the name is ours, the exe does not give the original one away.
// A rigid model. The functions are at 0x00519830-0x0051af6d in the exe.
// Not built yet: 0x00519860 SetCurrentMesh
#include "AdeptShape.h"
#include "Cachable.h"
#include "ElementalAtom.h"
#include "ElementalPrimitive.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Requests.h"
#include "Stream.h"

// The exe has a copy of these.
// INLINE: 0051a160 ?GrowTo@?$Array@V?$NodeReference@VAtom@Elemental@@@@@@QAEXH@Z
// INLINE: 0051aa10 ?Append@?$Array@V?$NodeReference@VAtom@Elemental@@@@@@QAEXABV?$NodeReference@VAtom@Elemental@@@@@Z
// INSTANTIATE: template class Array<NodeReference<Elemental::Atom> >;
// INSTANTIATE: template class Array<ObjectHandle<Elemental::Element> >;

namespace Adept
{
NodeClassData* Shape::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f2146c

// FUNCTION: 00519830 ?UnregisterClass@Shape@Adept@@SAXXZ
void Shape::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Updates its own place and, when asked to, the places of its children.
// FUNCTION: 005198f0 ?UpdatePlaces@Shape@Adept@@UAEXI@Z
void Shape::UpdatePlaces(unsigned what)
{
    if ((m_flags & kVisibility) == kIsHidden)
    {
        m_flags &= ~kHasMoved;
        return;
    }
    SourceElement::UpdatePlaces(what);
    if (!(what & kUpdateChildren))
        return;
    for (unsigned short i = 0; i < m_children.GetSize(); i++)
    {
        Elemental::Child* child = (Elemental::Child*)m_children[i].LookUp();
        if (child)
            child->UpdatePlaces(what);
    }
}

// Saves the number of children and the files of the meshes.
// FUNCTION: 005199e0 ?Save@Shape@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Shape::Save(IO::Stream* stream, ErrorList* errors)
{
    SourceElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, (unsigned short)m_children.GetSize());
        unsigned short count = m_meshIds.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
        {
            ResourceId id = m_meshIds[i];
            stream->WriteBytes(&id, sizeof(id));
        }
    }
}

// Puts a child into the first free place.
// FUNCTION: 00519a80 ?AddChild@Shape@Adept@@UAEXPAVChild@Elemental@@@Z
void Shape::AddChild(Elemental::Child* child)
{
    int i;
    for (i = 0; i < m_children.GetSize(); i++)
    {
        if (!m_children[i].LookUp())
            break;
    }
    // ORIGINAL BUG: writes behind the end of the table when all places are taken.
    m_children[i] = child;
    child->SetParentHandle(this);
}

// Takes a child out; its place stays empty.
// FUNCTION: 00519b20 ?RemoveChild@Shape@Adept@@UAEXPAVChild@Elemental@@@Z
void Shape::RemoveChild(Elemental::Child* child)
{
    unsigned short count = m_children.GetSize();
    for (unsigned short i = 0; i < count; i++)
    {
        if (m_children[i].LookUp() == child)
        {
            m_children[i] = 0;
            break;
        }
    }
    child->ClearParent();
}

// Draws the children and its present mesh, unless it is hidden in this view.
// FUNCTION: 00519bd0 ?Draw@Shape@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void Shape::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int)
{
    for (unsigned short i = 0; i < m_children.GetSize(); i++)
    {
        Elemental::Child* child = (Elemental::Child*)m_children[i].LookUp();
        if (child)
            snapshot->DrawIfVisible(child, scope);
    }
    if ((m_hiddenViews & (1 << snapshot->m_player)) == 0 && m_hiddenViews != 0xff && m_currentMesh < m_meshes.GetSize())
    {
        Elemental::Atom* mesh = m_meshes[m_currentMesh].Get();
        if (mesh)
        {
            Elemental::ParameterScope* inner = snapshot->NewScope(scope);
            if (inner && inner->AddPlace(snapshot, m_worldPlace, 0))
            {
                inner->EnsureSorted(snapshot);
                mesh->Draw(snapshot, inner);
            }
        }
    }
}

// Adds up a value of all its meshes whose meaning is not known.
// FUNCTION: 00519d10 ?Vf20@Shape@Adept@@UAEMXZ
float Shape::Vf20()
{
    float sum = 0.0f;
    for (int i = 0; i < GetNumMeshes(); i++)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh != 0)
            sum += mesh->Vf0E();
    }
    return sum;
}

// Adds up the bytes of all its meshes, see Atom::GetMemory.
// FUNCTION: 00519db0 ?SumMeshCountA@Shape@Adept@@UAEHPAH0@Z
int Shape::SumMeshCountA(int* numVertices, int* numIndices)
{
    int sum = 0;
    for (int i = 0; i < GetNumMeshes(); i++)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
            sum += mesh->GetMemory(numVertices, numIndices);
    }
    return sum;
}

// Collects the pictures of all its meshes, see Atom::CollectTextures.
// FUNCTION: 00519e50 ?SumMeshCountB@Shape@Adept@@UAEHPAX@Z
int Shape::SumMeshCountB(void* textures)
{
    int sum = 0;
    for (int i = 0; i < GetNumMeshes(); i++)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
            sum += mesh->CollectTextures((Elemental::TextureList*)textures);
    }
    return sum;
}

// FUNCTION: 00519ef0 ??0Shape@Adept@@QAE@PAVClassData@@@Z
Shape::Shape(ClassData* classData) : SourceElement(classData) { m_hiddenViews = 0; }

// FUNCTION: 00519f40 ?GetNumMeshes@Shape@Adept@@UAEHXZ
int Shape::GetNumMeshes() { return m_meshes.GetSize(); }

// FUNCTION: 00519f50 ?GetNumChildren@Shape@Adept@@UAEHXZ
int Shape::GetNumChildren() { return m_children.GetSize(); }

// Creates an object of its class: gets 368 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00519f60 ?Create@Shape@Adept@@SAPAXW4HandlePool@@@Z
void* Shape::Create(HandlePool pool) { return new (pool) Shape(s_class); }

// Gives up the files that it waits for and lets go of its meshes.
// FUNCTION: 00519fd0 ?CancelRequests@Shape@Adept@@UAEXXZ
void Shape::CancelRequests()
{
    SourceElement::CancelRequests();
    unsigned short count = m_meshes.GetSize();
    for (int i = 0; i < count; i++)
        m_meshes[i].Clear();
}

// FUNCTION: 0051a070 ?SetNumChildren@Shape@Adept@@UAEXG@Z
void Shape::SetNumChildren(unsigned short count)
{
    int oldCount = m_children.GetSize();
    m_children.Resize(count);
    for (int i = oldCount; i < count; i++)
        m_children[i] = 0;
}

// FUNCTION: 0051a280 ?RegisterClass@Shape@Adept@@SAXXZ
void Shape::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Shape", SourceElement::s_class, kClassGroupAdept, 22, 2, s_versions, Create);
}

// Loads the model and starts to load its meshes in the background.
// FUNCTION: 0051a380 ?Load@Shape@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Shape::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned short count;
    SourceElement::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&count, sizeof(count));
        m_children.Resize(count);
        stream->ReadBytes(&count, sizeof(count));
        m_meshIds.Resize(count);
        m_meshes.Resize(count);
        for (int i = 0; i < count; i++)
        {
            stream->ReadBytes(&m_meshIds[i], sizeof(m_meshIds[i]));
            m_meshes[i].Clear();
            if (m_meshIds[i].m_value != 0)
                IO::LoadShared(m_meshIds[i], 0, this, &m_meshes[i], (LoadFunction)OnFileLoaded, &m_requests);
        }
        m_currentMesh = 0;
    }
}

// Destroys the model with its children.
// FUNCTION: 0051a780 ??1Shape@Adept@@UAE@XZ
// FUNCTION: 0051ab30 ??_GShape@Adept@@UAEPAXI@Z
Shape::~Shape()
{
    int count = m_children.GetSize();
    for (unsigned short i = 0; i < (unsigned short)count; i++)
    {
        Elemental::Child* child = (Elemental::Child*)m_children[i].LookUp();
        if (child)
            child->Release();
    }
    CancelRequests();
}

// FUNCTION: 0051a8b0 ?GetCurrentMesh@Shape@Adept@@QAEAAV?$NodeReference@VAtom@Elemental@@@@XZ
NodeReference<Elemental::Atom>& Shape::GetCurrentMesh()
{
    if (!m_meshes[m_currentMesh].Get() && m_meshIds[m_currentMesh].m_value != 0)
    {
        ErrorList errors;
        m_meshes[m_currentMesh] = (Elemental::Atom*)IO::GetCachable(m_meshIds[m_currentMesh], &errors);
    }
    return m_meshes[m_currentMesh];
}

// Array::Append, built into the function that uses it. The original surely has one function and leaves the choice to cl.
template <class T> static __forceinline void AppendInPlace(Array<T>& array, const T& value)
{
    int last = array.GetSize();
    array.Resize(last + 1);
    array[last] = value;
}

// Adds a mesh and returns its number.
// FUNCTION: 0051ab60 ?AddMesh@Shape@Adept@@QAEHPAVAtom@Elemental@@@Z
int Shape::AddMesh(Elemental::Atom* mesh)
{
    AppendInPlace(m_meshes, NodeReference<Elemental::Atom>(mesh));
    return GetNumMeshes() - 1;
}

// Lists its meshes and those of its children with their sizes.
// FUNCTION: 0051ad20 ?CollectMeshInfo@Shape@Adept@@UAEXPAX@Z
void Shape::CollectMeshInfo(void* info)
{
    Array<Elemental::DrawStatistics>& list = *(Array<Elemental::DrawStatistics>*)info;
    for (int i = 0; i < m_children.GetSize(); ++i)
        ((Elemental::Child*)m_children[i].LookUp())->CollectMeshInfo(info);
    int first = list.GetSize();
    list.Resize(first + m_meshes.GetSize());
    for (int i = 0; i < m_meshes.GetSize(); ++i)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
        {
            list[first + i].m_id = mesh->GetId();
            mesh->AddStatistics(&list[first + i]);
        }
    }
}
}
