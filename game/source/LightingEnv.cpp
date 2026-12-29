// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LightingEnv.cpp - the name is ours, the exe does not give the original one away.
// The light of a level that was worked out beforehand: textures with the light on the walls, and the light at many places in the
// air. The functions are at 0x007a27e0-0x007a5af2 in the exe.
#include "LightingEnv.h"
#include "ArrayStream.h"
#include "ElementalLight.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace IO
{
// FUNCTION: 007a3fd0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAULightProbeCell@sr@@@Z
Stream* ReadValue(Stream* stream, sr::LightProbeCell& cell)
{
    int i;
    for (i = 0; i < 8; ++i)
        stream->ReadBytes(&cell.m_children[i], sizeof(int));
    for (i = 0; i < 8; ++i)
        stream->ReadBytes(&cell.m_corners[i], sizeof(int));
    stream->ReadBytes(&cell.m_unknown40, sizeof(int));
    stream->ReadBytes(&cell.m_isLeaf, sizeof(int));
    return stream;
}

// FUNCTION: 007a4040 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABULightProbeCell@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::LightProbeCell& cell)
{
    int i;
    for (i = 0; i < 8; ++i)
        stream->WriteBytes(&cell.m_children[i], sizeof(int));
    for (i = 0; i < 8; ++i)
        stream->WriteBytes(&cell.m_corners[i], sizeof(int));
    stream->WriteBytes(&cell.m_unknown40, sizeof(int));
    stream->WriteBytes(&cell.m_isLeaf, sizeof(int));
    return stream;
}

// FUNCTION: 007a40b0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUSphericalHarmonics@@@Z
Stream* ReadValue(Stream* stream, SphericalHarmonics& harmonics)
{
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 9; ++j)
            stream->ReadBytes(&harmonics.m_values[i][j], sizeof(float));
    return stream;
}

// FUNCTION: 007a40f0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUSphericalHarmonics@@@Z
Stream* WriteValue(Stream* stream, const SphericalHarmonics& harmonics)
{
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 9; ++j)
            stream->WriteBytes(&harmonics.m_values[i][j], sizeof(float));
    return stream;
}

// FUNCTION: 007a4130 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUMainLight@sr@@@Z
Stream* ReadValue(Stream* stream, sr::MainLight& light)
{
    float unused;
    stream->ReadBytes(&light.m_color, sizeof(light.m_color));
    stream->ReadBytes(&light.m_direction, sizeof(light.m_direction));
    stream->ReadBytes(&unused, sizeof(unused));
    return stream;
}

// FUNCTION: 007a4170 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUMainLight@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::MainLight& light)
{
    stream->WriteBytes(&light.m_color, sizeof(light.m_color));
    stream->WriteBytes(&light.m_direction, sizeof(light.m_direction));
    float unused = 0.0f;
    stream->WriteBytes(&unused, sizeof(unused));
    return stream;
}

// Like WriteArray, for entries that are written number by number.
template <class A> Stream* WriteEntries(Stream* stream, const A& array)
{
    int size = array.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(array.GetNumBytes());
    for (int i = 0; i < size; ++i)
        WriteValue(stream, array[i]);
    return stream;
}

inline Stream* ReadValue(Stream* stream, sr::LightProbeTree& tree)
{
    ReadArray(stream, tree.m_cells);
    ReadArray(stream, tree.m_places);
    ReadArray(stream, tree.m_harmonics);
    ReadArray(stream, tree.m_mainLights);
    return stream;
}
inline Stream* WriteValue(Stream* stream, const sr::LightProbeTree& tree)
{
    WriteEntries(stream, tree.m_cells);
    WriteArray(stream, tree.m_places);
    WriteEntries(stream, tree.m_harmonics);
    WriteEntries(stream, tree.m_mainLights);
    return stream;
}
}

namespace sr
{
NodeClassData* LightingEnv::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5 };       // 0x00f4af04

// FUNCTION: 007a27e0 ?UnregisterClass@LightingEnv@sr@@SAXXZ
void LightingEnv::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007a2990 ?GetPlace@LightingEnv@sr@@QAEXHHH_KAAUVec4@@@Z
void LightingEnv::GetPlace(int page, int list, int index, unsigned __int64 id, Vec4& out)
{
    if (list == kSharedList)
        out = m_sharedPlaces[index];
    else if (list < 0)
        out = m_pages[page].m_places[index];
    else
        out = m_lists[list][index];
}

// Goes down from a box to its smaller boxes, always into the one that holds the place.
// FUNCTION: 007a29e0 ?FindCell@LightProbeTree@sr@@QBEHABUVec3@@H@Z
int LightProbeTree::FindCell(const Vec3& place, int index) const
{
    const LightProbeCell* cell = &m_cells[index];
    Vec3 p = place;
    Vec3 low = m_places[cell->m_corners[0]];
    Vec3 high = m_places[cell->m_corners[7]];
    while (cell->m_isLeaf == 0)
    {
        if (p.z >= (high.z + low.z) * 0.5)
        {
            if (p.y >= (high.y + low.y) * 0.5)
            {
                if (p.x >= (high.x + low.x) * 0.5)
                    index = cell->m_children[7];
                else
                    index = cell->m_children[3];
            }
            else
            {
                if (p.x >= (high.x + low.x) * 0.5)
                    index = cell->m_children[5];
                else
                    index = cell->m_children[1];
            }
        }
        else
        {
            if (p.y >= (high.y + low.y) * 0.5)
            {
                if (p.x >= (high.x + low.x) * 0.5)
                    index = cell->m_children[6];
                else
                    index = cell->m_children[2];
            }
            else
            {
                if (p.x >= (high.x + low.x) * 0.5)
                    index = cell->m_children[4];
                else
                    index = cell->m_children[0];
            }
        }
        cell = &m_cells[index];
        low = m_places[cell->m_corners[0]];
        high = m_places[cell->m_corners[7]];
    }
    return index;
}

// The direction of the light for places without data, straight down, and its color.
extern Vec3 g_noLightDirection;                                        // 0x011022c0
extern Vec4 g_noLightColor;                                            // 0x011022b0

// The eight light probes at the corners of the box count the more the nearer the place is to them.
// FUNCTION: 007a2b50 ?GetLightAt@LightingEnv@sr@@QAEHABUVec3@@PAUSphericalHarmonics@@PAUMainLight@2@H@Z
int LightingEnv::GetLightAt(const Vec3& place, SphericalHarmonics* harmonics, MainLight* mainLight, int start)
{
    if (m_probes.m_cells.GetSize() != 0)
    {
        int index = m_probes.FindCell(place, start);
        LightProbeCell* cell = &m_probes.m_cells[index];
        Vec3 low = m_probes.m_places[cell->m_corners[0]];
        Vec3 high = m_probes.m_places[cell->m_corners[7]];
        Vec3* from = &low;
        Vec3* to = &high;
        float x = (place.x - from->x) / (to->x - from->x);
        float y = (place.y - from->y) / (to->y - from->y);
        float z = (place.z - from->z) / (to->z - from->z);
        if (x < 0.0f) x = 0.0f; else if (x > 1.0f) x = 1.0f;
        if (y < 0.0f) y = 0.0f; else if (y > 1.0f) y = 1.0f;
        if (z < 0.0f) z = 0.0f; else if (z > 1.0f) z = 1.0f;
        float smoothX = x * 3.0 * x - x * 2.0 * x * x;
        float smoothY = y * 3.0 * y - y * 2.0 * y * y;
        float smoothZ = z * 3.0 * z - z * 2.0 * z * z;
        float weights[8];
        weights[0] = (1.0 - smoothX) * (1.0 - smoothY) * (1.0 - smoothZ);
        weights[1] = (1.0 - smoothX) * (1.0 - smoothY) * smoothZ;
        weights[2] = (1.0 - smoothX) * smoothY * (1.0 - smoothZ);
        weights[3] = (1.0 - smoothX) * smoothY * smoothZ;
        weights[4] = smoothX * (1.0 - smoothY) * (1.0 - smoothZ);
        weights[5] = smoothX * (1.0 - smoothY) * smoothZ;
        weights[6] = smoothX * smoothY * (1.0 - smoothZ);
        weights[7] = smoothX * smoothY * smoothZ;
        float* out = &harmonics->m_values[0][0];
        for (int color = 0; color < 3; color++)
        {
            for (int i = 0; i < 9; i++)
            {
                *out = m_probes.m_harmonics[cell->m_corners[0]].m_values[color][i] * weights[0];
                *out = m_probes.m_harmonics[cell->m_corners[1]].m_values[color][i] * weights[1] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[2]].m_values[color][i] * weights[2] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[3]].m_values[color][i] * weights[3] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[4]].m_values[color][i] * weights[4] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[5]].m_values[color][i] * weights[5] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[6]].m_values[color][i] * weights[6] + *out;
                *out = m_probes.m_harmonics[cell->m_corners[7]].m_values[color][i] * weights[7] + *out;
                out++;
            }
        }
        Vec3& direction = mainLight->m_direction;
        direction = m_probes.m_mainLights[cell->m_corners[0]].m_direction * weights[0];
        const Vec3& second = m_probes.m_mainLights[cell->m_corners[1]].m_direction;
        direction += second * weights[1];
        const Vec3& third = m_probes.m_mainLights[cell->m_corners[2]].m_direction;
        direction += third * weights[2];
        const Vec3& fourth = m_probes.m_mainLights[cell->m_corners[3]].m_direction;
        direction += fourth * weights[3];
        const Vec3& fifth = m_probes.m_mainLights[cell->m_corners[4]].m_direction;
        direction += fifth * weights[4];
        direction += m_probes.m_mainLights[cell->m_corners[5]].m_direction * weights[5];
        direction += m_probes.m_mainLights[cell->m_corners[6]].m_direction * weights[6];
        direction += m_probes.m_mainLights[cell->m_corners[7]].m_direction * weights[7];
        float factor = 1.0 / direction.Length();
        direction *= factor;
        Vec4 constants[7];
        MakeShaderConstants(constants, *harmonics, GetNoLight());
        mainLight->m_color = GetLight(constants, direction);
        return index;
    }
    *harmonics = g_noHarmonics;
    mainLight->m_direction = g_noLightDirection;
    mainLight->m_color = g_noLightColor;
    return start;
}

// Makes a list of places long enough for the given number. A new place gets -1 four times, which means that it is not set.
// FUNCTION: 007a3cc0 ?GrowPlaces@LightingEnv@sr@@AAEXAAV?$Array@UVec4@@@@H@Z
void LightingEnv::GrowPlaces(Array<Vec4>& places, int index)
{
    int oldSize = places.GetSize();
    if (index >= oldSize)
    {
        int size = index + 1;
        places.Resize(size, size);
        for (int i = oldSize; i < size; i++)
        {
            places[i].x = -1.0f;
            places[i].y = -1.0f;
            places[i].z = -1.0f;
            places[i].w = -1.0f;
        }
    }
}

// Goes through the whole list from the front.
// FUNCTION: 007a3e80 ?FindPlace@LightingEnv@sr@@QAEX_KAAUVec4@@@Z
void LightingEnv::FindPlace(unsigned __int64 id, Vec4& out)
{
    for (int i = 0; i < m_placesById.GetSize(); i++)
    {
        if (m_placesById[i].m_id == id)
        {
            out = m_placesById[i].m_place;
            return;
        }
    }
    out = Vec4::NoWeights();
}

// Only for lights that shine from one direction or from a point and that stay where they are.
// FUNCTION: 007a3f60 ?SetLight@LightingEnv@sr@@QAEXPAVLight@Elemental@@HH_N@Z
void LightingEnv::SetLight(Elemental::Light* light, int page, int channel, bool force)
{
    if ((light->GetKindInPlace() == Elemental::Light::kDirection || light->GetKindInPlace() == Elemental::Light::kPoint)
        && (light->GetFlagsInPlace() & Elemental::Light::kHasMasks) && (light->GetFlagsInPlace() & 0x40000)
        && (light->GetMask(page, -1) || force))
    {
        m_pages[page].m_lights[channel] = light;
    }
}

// FUNCTION: 007a4bf0 ??0LightingEnv@sr@@QAE@PAVClassData@@@Z
LightingEnv::LightingEnv(ClassData* classData)
    : Node(classData), m_unknown2C(-1.0f, 8.0f, 4.0f), m_unknown38(50.0f, 2.0f, 1.0f), m_unknown44(0.0f, 0.0f, 0.0f)
{
}

// FUNCTION: 007a4cb0 ??1LightingEnv@sr@@UAE@XZ
LightingEnv::~LightingEnv() {}

// FUNCTION: 007a4d90 ?Save@LightingEnv@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightingEnv::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_unknown70, sizeof(m_unknown70));
    int size = m_pages.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    int i;
    for (i = 0; i < size; i++)
    {
        stream->WriteBytes(&m_pages[i].m_texture, sizeof(ResourceId));
        stream->WriteBytes(&m_pages[i].m_otherTexture, sizeof(ResourceId));
        for (int j = 0; j < 4; j++)
            IO::WriteValue(stream, m_pages[i].m_lightNames[j]);
        stream->WriteBytes(&m_pages[i].m_scale, sizeof(Vec4));
        IO::WriteArray(stream, m_pages[i].m_places);
    }
    size = m_placesById.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    for (i = 0; i < size; i++)
    {
        stream->WriteBytes(&m_placesById[i].m_id, sizeof(m_placesById[i].m_id));
        stream->WriteBytes(&m_placesById[i].m_place, sizeof(Vec4));
    }
    stream->WriteBytes(&m_unknown2C, sizeof(m_unknown2C));
    stream->WriteBytes(&m_unknown38, sizeof(m_unknown38));
    IO::WriteValue(stream, m_probes);
    stream->WriteBytes(&m_unknown44, sizeof(m_unknown44));
}

// FUNCTION: 007a5040 ?Create@LightingEnv@sr@@SAPAXW4HandlePool@@@Z
void* LightingEnv::Create(HandlePool pool) { return new (pool) LightingEnv(s_class); }

// FUNCTION: 007a50a0 ?RegisterClass@LightingEnv@sr@@SAXXZ
void LightingEnv::RegisterClass()
{
    s_class = new NodeClassData(L"sr::LightingEnv", Node::s_class, kClassGroupShadowrun, 358, 5, s_versions, Create);
}

// FUNCTION: 007a51a0 ?Load@LightingEnv@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightingEnv::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_unknown70, sizeof(m_unknown70));
    int size;
    stream->ReadBytes(&size, sizeof(size));
    m_pages.Resize(size);
    for (int i = 0; i < size; ++i)
    {
        stream->ReadBytes(&m_pages[i].m_texture, sizeof(ResourceId));
        stream->ReadBytes(&m_pages[i].m_otherTexture, sizeof(ResourceId));
        m_pages[i].m_lightNames.Resize(4);
        for (int j = 0; j < 4; ++j)
            IO::ReadValue(stream, m_pages[i].m_lightNames[j]);
        stream->ReadBytes(&m_pages[i].m_scale, sizeof(Vec4));
        IO::ReadArray(stream, m_pages[i].m_places);
    }
    stream->ReadBytes(&size, sizeof(size));
    m_placesById.Resize(size);
    for (int i = 0; i < size; ++i)
    {
        stream->ReadBytes(&m_placesById[i].m_id, sizeof(m_placesById[i].m_id));
        stream->ReadBytes(&m_placesById[i].m_place, sizeof(Vec4));
    }
    if (key.IsFromVersion(4))
    {
        stream->ReadBytes(&m_unknown2C, sizeof(m_unknown2C));
        stream->ReadBytes(&m_unknown38, sizeof(m_unknown38));
        IO::ReadValue(stream, m_probes);
    }
    if (key.IsFromVersion(5))
        stream->ReadBytes(&m_unknown44, sizeof(m_unknown44));
}

// Writes the place into its list and into the list by id.
// ORIGINAL BUG: a new entry of the list by id goes to the place behind the next free one, so that an entry without data
// stands in between.
// FUNCTION: 007a56d0 ?SetPlace@LightingEnv@sr@@QAEXHHH_KABUVec4@@@Z
void LightingEnv::SetPlace(int page, int list, int index, unsigned __int64 id, const Vec4& place)
{
    if (list == kSharedList)
    {
        GrowPlaces(m_sharedPlaces, index);
        m_sharedPlaces[index] = place;
    }
    else if (list < 0)
    {
        m_pages.GrowTo(page);
        GrowPlaces(m_pages[page].m_places, index);
        m_pages[page].m_places[index] = place;
    }
    else
    {
        m_lists.GrowTo(list);
        GrowPlaces(m_lists[list].m_places, index);
        m_lists[list][index] = place;
    }
    int entry = -1;
    for (int i = 0; i < m_placesById.GetSize(); ++i)
    {
        if (m_placesById[i].m_id == id)
        {
            entry = i;
            break;
        }
    }
    if (entry == -1)
    {
        entry = m_placesById.GetSize() + 1;
        m_placesById.GrowTo(entry);
        m_placesById[entry].m_id = id;
    }
    m_placesById[entry].m_place = place;
}

// Entries that are not set yet hold -1.
// FUNCTION: 007a5b00 ?FillPlace@LightingEnv@sr@@QAEXHHH_KAAUVec4@@@Z
void LightingEnv::FillPlace(int page, int list, int index, unsigned __int64 id, Vec4& out)
{
    Vec4* place;
    if (list == kSharedList)
    {
        GrowPlaces(m_sharedPlaces, index);
        place = &m_sharedPlaces[index];
        if (place->x == -1.0f)
            FindPlace(id, *place);
    }
    else if (list < 0)
    {
        m_pages.GrowTo(page);
        GrowPlaces(m_pages[page].m_places, index);
        place = &m_pages[page].m_places[index];
        if (place->x == -1.0f)
            FindPlace(id, *place);
    }
    else
    {
        m_lists.GrowTo(list);
        GrowPlaces(m_lists[list].m_places, index);
        place = &m_lists[list].m_places[index];
        if (place->x == -1.0f)
            FindPlace(id, *place);
    }
    out = *place;
}
}

// Copies of inline functions that stand among these in the exe. Which array a constructor or destructor belongs to follows only from
// the order. Left out, because nobody can place them: 0x007a2800, 0x007a2830, 0x007a28c0-0x007a2980, 0x007a3900.
// INLINE: 007a2810 ?GetNumBytes@?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEHXZ
// INLINE: 007a2820 ??A?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEABULightProbeCell@sr@@H@Z
// INLINE: 007a2840 ?GetNumBytes@?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEHXZ
// INLINE: 007a2850 ??A?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEABUVec3@@H@Z
// INLINE: 007a2860 ??A?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEABUSphericalHarmonics@@H@Z
// INLINE: 007a2870 ?GetNumBytes@?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEHXZ
// INLINE: 007a2880 ??A?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEABUMainLight@sr@@H@Z
// INLINE: 007a2890 ?GetNumBytes@?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QBEHXZ
// INLINE: 007a28a0 ??A?$Array@ULightMapPlaces@sr@@@@QAEAAULightMapPlaces@sr@@H@Z
// INLINE: 007a28b0 ??A?$Array@ULightMapPlace@sr@@@@QAEAAULightMapPlace@sr@@H@Z
// INLINE: 007a35d0 ??0?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a35e0 ??1?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3600 ??0?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3610 ??1?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3630 ??0?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3640 ??1?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3660 ??0?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3670 ??1?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 007a3690 ??0?$Array@ULightMapPage@sr@@@@QAE@XZ
// INLINE: 007a36a0 ??0?$Array@ULightMapPlaces@sr@@@@QAE@XZ
// INLINE: 007a36b0 ??0?$Array@ULightMapPlace@sr@@@@QAE@XZ
// INLINE: 007a36c0 ??1?$Array@ULightMapPlace@sr@@@@QAE@XZ
// INLINE: 007a36e0 ?Resize@?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007a3790 ?Resize@?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007a3850 ?Resize@?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007a3910 ??4LightMapPlace@sr@@QAEAAU01@ABU01@@Z
// INLINE: 007a3940 ??$ReadArray@V?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@AAV?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a3a30 ??$ReadArray@V?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@AAV?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a3b20 ??$ReadArray@V?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@AAV?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a3c10 ??0LightMapPlaces@sr@@QAE@XZ
// INLINE: 007a3c20 ??1LightMapPlaces@sr@@QAE@XZ
// INLINE: 007a41c0 ??_ELightMapPlaces@sr@@QAEPAXI@Z
// INLINE: 007a4230 ?Resize@?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007a4300 ?Resize@?$Array@ULightMapPlace@sr@@@@QAEXH@Z
// INLINE: 007a43d0 ?GrowTo@?$Array@ULightMapPlace@sr@@@@QAEXH@Z
// INLINE: 007a44e0 ??$ReadArray@V?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@AAV?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a45e0 ??$WriteArray@V?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@ABV?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a4670 ??$Write@UMainLight@sr@@@IO@@YAPAVStream@0@PAV10@ABUMainLight@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<sr::MainLight>(IO::Stream*, const sr::MainLight&);
// INLINE: 007a46c0 ??1?$Array@ULightMapPlaces@sr@@@@QAE@XZ
// INLINE: 007a4710 ??$WriteEntries@V?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@ABV?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a4780 ??$WriteEntries@V?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@ABV?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a4820 ??$WriteEntries@V?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@IO@@YAPAVStream@0@PAV10@ABV?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@@Z
// INLINE: 007a48b0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAULightProbeTree@sr@@@Z
// INLINE: 007a48f0 ??$Read@ULightProbeTree@sr@@@IO@@YAPAVStream@0@PAV10@AAULightProbeTree@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::LightProbeTree>(IO::Stream*, sr::LightProbeTree&);
// INLINE: 007a4960 ??4LightMapPlaces@sr@@QAEAAU01@ABU01@@Z
// INLINE: 007a4a30 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABULightProbeTree@sr@@@Z
// INLINE: 007a4aa0 ??$Write@ULightProbeTree@sr@@@IO@@YAPAVStream@0@PAV10@ABULightProbeTree@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<sr::LightProbeTree>(IO::Stream*, const sr::LightProbeTree&);
// INLINE: 007a4a70 ??1?$Array@ULightMapPage@sr@@@@QAE@XZ
// INLINE: 007a4ae0 ?Resize@?$Array@ULightMapPlaces@sr@@@@QAEXH@Z
// INLINE: 007a4f20 ?GrowTo@?$Array@ULightMapPlaces@sr@@@@QAEXH@Z
// INLINE: 007a5070 ??_GLightingEnv@sr@@UAEPAXI@Z
// The copies for Vec4 stand in an earlier file of the exe.
// INLINE: 0050fd10 ??$ReadArray@UVec4@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@UVec4@@@@@Z
// INLINE: 0050fe00 ??$WriteArray@UVec4@@@IO@@YAPAVStream@0@PAV10@ABV?$Array@UVec4@@@@@Z
// INLINE: 006fd810 ??4?$ObjectHandle@VLight@Elemental@@@@QAEAAV0@PBVLight@Elemental@@@Z
// INLINE: 006fe5f0 ?SetSize@?$Array@V?$ObjectHandle@VLight@Elemental@@@@@@QAEXH@Z
// INLINE: 00700710 ??1?$Array@VSharedWString@@@@QAE@XZ
// INLINE: 00701190 ?Assign@?$Array@V?$ObjectHandle@VLight@Elemental@@@@@@QAEXPBV?$ObjectHandle@VLight@Elemental@@@@H@Z
// INLINE: 00705890 ?CopyFrom@?$Array@V?$ObjectHandle@VLight@Elemental@@@@@@QAEXPBV1@@Z
// INLINE: 00708570 ??4?$Array@V?$ObjectHandle@VLight@Elemental@@@@@@QAEAAV0@ABV0@@Z
