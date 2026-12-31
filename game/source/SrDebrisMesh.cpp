// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrDebrisMesh.cpp - the name is ours, the exe does not give the original one away.
// Loose debris of the map. The functions are at 0x008e80e0-0x008e8560 in the exe; what joins the debris comes after them.
// Left out: 0x008e8bd0 (MergeDebris): it needs the body of Bounds::SetUnion (0x006ac4f0), which does not match yet. 0x008e8610 is in
// SrAggregateDebrisPrimitive.cpp.
#include "SrDebrisMesh.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Havok.h"
#include "SightCaster.h"
#include "SrLightManager.h"
#include "SrPortal.h"
#include "SrSector.h"
#include "World.h"

namespace sr
{

Adept::ComponentClassData* DebrisMesh::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5db0c

// FUNCTION: 008e80e0 ?UnregisterClass@DebrisMesh@sr@@SAXXZ
void DebrisMesh::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008e8100 ??0DebrisMesh@sr@@QAE@PAVClassData@@@Z
DebrisMesh::DebrisMesh(ClassData* classData) : SimpleMesh(classData) {}

// FUNCTION: 008e8120 ?Create@DebrisMesh@sr@@SAPAXW4HandlePool@@@Z
void* DebrisMesh::Create(HandlePool pool) { return new (pool) DebrisMesh(s_class); }

// FUNCTION: 008e8160 ??1DebrisMesh@sr@@UAE@XZ
// FUNCTION: 008e81f0 ??_GDebrisMesh@sr@@UAEPAXI@Z
DebrisMesh::~DebrisMesh() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 008e8180 ?RemoveFromMap@DebrisMesh@sr@@UAEXXZ
void DebrisMesh::RemoveFromMap() { SimpleMesh::RemoveFromMap(); }

// Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked
// for it; virtual function 22 (MoveTo) of sr::DebrisMesh.
// FUNCTION: 008e8190 ?MoveTo@DebrisMesh@sr@@UAEXABUMatrix4x3@@H@Z
void DebrisMesh::MoveTo(const Matrix4x3&, int)
{
    if (Assert_BadValue(L"aluedke - Cannot call Teleport on a Debris Mesh"))
        __debugbreak();
}

// FUNCTION: 008e8220 ?Load@DebrisMesh@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DebrisMesh::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SimpleMesh::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008e8250 ?Save@DebrisMesh@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DebrisMesh::Save(IO::Stream* stream, ErrorList* errors) { SimpleMesh::Save(stream, errors); }

// Whether something solid stands between a point and the place in the light record of an element. Nobody calls it.
// FUNCTION: 008e8270 ?IsBlocked@srLightManager@sr@@SA_NPAVElement@Elemental@@ABUVec3@@@Z
bool srLightManager::IsBlocked(Elemental::Element* element, const Vec3& from)
{
    Vec3 place;
    int record = element->m_lightRecord;
    g_srLightManager->GetPlaceOfRecord(record, place);
    hkVector4 start, end;
    Convert(start, from);
    Convert(end, place);
    SightCaster caster(0xffff, start, end);
    int isHit = g_physicsWorld->CastRay(caster) ? 1 : 0;
    return isHit != 0;
}

// FUNCTION: 008e8340 ?RegisterClass@DebrisMesh@sr@@SAXXZ
void DebrisMesh::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::DebrisMesh", SimpleMesh::s_class, 17, 556, 0, s_versions, 0, 0, Create);
}

// Puts the debris into the portal that it lies in, or else into its sector.
// FUNCTION: 008e8440 ?AddToMap@DebrisMesh@sr@@UAEXH@Z
void DebrisMesh::AddToMap(int)
{
    Elemental::Element* element = m_element.LookUp();
    Adept::Cell* map = g_physicsWorld->GetMainCell().LookUp();
    srSector* sector = (srSector*)map->FindCellAt(Vec3(element->GetMiddle()));
    Adept::Cell* portal = sector->FindPortal(element);
    if (portal && portal->IsA(srPortal::s_class))
    {
        ((srPortal*)portal)->AttachDebris(this);
        m_sector = sector->GetIndex();
        return;
    }
    sector->AddDebris(this);
    m_sector = sector->GetIndex();
}
}
