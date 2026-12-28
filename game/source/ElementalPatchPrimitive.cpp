// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalPatchPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Curved surfaces. The functions are at 0x005727a0-0x00572e8b in the exe.
#include "ElementalPatchPrimitive.h"
#include "ElementalElement.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* PatchPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f292bc

// Calculates the shader values for a fade from the start and end distance and a lower and an upper strength.
// FUNCTION: 005727a0 ?UpdateFactors@PatchPrimitive@Elemental@@AAEXXZ
void PatchPrimitive::UpdateFactors()
{
    m_end = m_endDistance;
    m_distanceFactor = 1.0f / (m_endDistance - m_startDistance);
    m_base = m_minDivision;
    m_range = m_maxDivision - m_minDivision;
}

// FUNCTION: 00572810 ?UnregisterClass@PatchPrimitive@Elemental@@SAXXZ
void PatchPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Draws the prepared triangles of a patch of the surface; does nothing when there are none.
// FUNCTION: 00572870 ?DrawStep@PatchPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void PatchPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    if (m_isReady)
        DrawTriangles(snapshot, isNew, command, pass, bucket, m_type, 0, m_numVertices, 0, m_numIndices);
}

// FUNCTION: 005728d0 ?SetIsReady@PatchPrimitive@Elemental@@QAEXXZ
void PatchPrimitive::SetIsReady() { m_isReady = true; }

// Creates a curved surface that the graphics card divides more finely when it is near.
// FUNCTION: 005728f0 ??0PatchPrimitive@Elemental@@QAE@PAVClassData@@@Z
PatchPrimitive::PatchPrimitive(ClassData* classData) : IndexedPrimitive(classData)
{
    m_minDivision = 1.0f;
    m_maxDivision = 15.0f;
    m_startDistance = 1.0f;
    m_endDistance = 15.0f;
    m_unknown144 = true;
    m_numPatchVertices = -1;
    m_end = 15.0f;
    m_distanceFactor = 1.0f / 14.0f;
    m_base = 1.0f;
    m_range = 14.0f;
    m_unknown148 = 0;
    m_isReady = false;
    m_unknown14C = 0;
    m_unknown150 = 0;
    m_unknown154 = 0;
    m_unknown158 = 0;
    m_unknown15C = false;
}

// Creates an object of its class: gets 352 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005729e0 ?Create@PatchPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* PatchPrimitive::Create(HandlePool pool) { return new (pool) PatchPrimitive(s_class); }

// Works out how finely a curved surface is divided, from its distance to the camera.
// FUNCTION: 00572a10 ?GetDivision@PatchPrimitive@Elemental@@QAEMPAVSnapshot@2@PAVParameterScope@2@@Z
float PatchPrimitive::GetDivision(Snapshot* snapshot, ParameterScope* scope)
{
    const Matrix4x3* place = scope->GetWorldPlace(snapshot);
    float y = place->position.y, x = place->position.x, z = place->position.z;
    const Matrix4x3& view = snapshot->m_view;
    Vec4 seen(view[1][0] * y + view[0][0] * x + view[2][0] * z + view[3][0],
              view[0][1] * x + view[1][1] * y + view[2][1] * z + view[3][1],
              view[0][2] * x + view[1][2] * y + view[2][2] * z + view[3][2], 1.0f);
    float factor = (m_end - sqrtf(seen.y * seen.y + seen.x * seen.x + seen.z * seen.z)) * m_distanceFactor;
    if (factor < 0.0f)
        factor = 0.0f;
    else if (factor > 1.0f)
        factor = 1.0f;
    return m_range * factor + m_base;
}

// Draws the surface; before the first time it marks the shape as ready.
// FUNCTION: 00572bc0 ?Draw@PatchPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void PatchPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    if (!m_isReady)
        SetIsReady();
    IndexedPrimitive::Draw(snapshot, scope);
}

// FUNCTION: 00572be0 ?RegisterClass@PatchPrimitive@Elemental@@SAXXZ
void PatchPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::PatchPrimitive", IndexedPrimitive::s_class, kClassGroupElemental, 28, 16, s_versions, Create);
}

// Loads a curved surface with the limits for its division and the distances for them.
// FUNCTION: 00572ce0 ?Load@PatchPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PatchPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IndexedPrimitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_minDivision, sizeof(m_minDivision));
    stream->ReadBytes(&m_maxDivision, sizeof(m_maxDivision));
    stream->ReadBytes(&m_startDistance, sizeof(m_startDistance));
    stream->ReadBytes(&m_endDistance, sizeof(m_endDistance));
    stream->ReadBytes(&m_unknown144, sizeof(m_unknown144));
    stream->ReadBytes(&m_numPatchVertices, sizeof(m_numPatchVertices));
    UpdateFactors();
    if (m_numPatchVertices == -1)
        m_numPatchVertices = m_numVertices;
}

// Saves a curved surface with the limits for its division and the distances for them.
// FUNCTION: 00572e00 ?Save@PatchPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PatchPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    IndexedPrimitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_minDivision, sizeof(m_minDivision));
    stream->WriteBytes(&m_maxDivision, sizeof(m_maxDivision));
    stream->WriteBytes(&m_startDistance, sizeof(m_startDistance));
    stream->WriteBytes(&m_endDistance, sizeof(m_endDistance));
    stream->WriteBytes(&m_unknown144, sizeof(m_unknown144));
    stream->WriteBytes(&m_numPatchVertices, sizeof(m_numPatchVertices));
}
}
