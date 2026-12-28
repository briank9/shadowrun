// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ChannelData.cpp - the name comes from the class name FasaAnim::ChannelData.
// The pose of a skeleton. The functions are at 0x00471120-0x00471c1b in the exe.
#include "ChannelData.h"
#include <string.h>
#include "AnimationHeap.h"
#include "ErrorList.h"
#include "NodeLite.h"
#include "Stream.h"
#include "Transform.h"

namespace FasaAnim
{
NodeClassData* ChannelData::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1b618

// FUNCTION: 00471120 ?UnregisterClass@ChannelData@FasaAnim@@SAXXZ
void ChannelData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00471150 ??0ChannelData@FasaAnim@@QAE@PAVClassData@@@Z
ChannelData::ChannelData(ClassData* classData)
    : Node(classData), m_data(0), m_dataSize(0)
{
    m_numRotations = 0;
    m_numPositions = 0;
    m_numVectors = 0;
    m_numNumbers = 0;
    m_maxEvents = 0;
    m_numEvents = 0;
}

// The sizes of the elements are 16, 16, 16, 4 and 64 bytes; a group has 128.
static inline unsigned RoundUp16(unsigned number) { return ((number * 16 + 127) & ~127) / 16; }
static inline unsigned RoundUp4(unsigned number) { return ((number * 4 + 127) & ~127) / 4; }
static inline unsigned RoundUp64(unsigned number) { return ((number * 64 + 127) & ~127) / 64; }

// One more of each, then whole groups.
// FUNCTION: 00471190 ?RoundUpNumbers@FasaAnim@@YAXPAH0000@Z
void RoundUpNumbers(int* numRotations, int* numPositions, int* numVectors, int* numNumbers, int* maxEvents)
{
    *numRotations += 1;
    *numPositions += 1;
    *numVectors += 1;
    *numNumbers += 1;
    *maxEvents += 1;
    *numRotations = RoundUp16(*numRotations);
    *numPositions = RoundUp16(*numPositions);
    *numVectors = RoundUp16(*numVectors);
    *numNumbers = RoundUp4(*numNumbers);
    *maxEvents = RoundUp64(*maxEvents);
}

// The memory has to be there already, see AllocateLike.
// FUNCTION: 00471220 ?CopyPose@ChannelData@FasaAnim@@QAEAAV12@ABV12@@Z
ChannelData& ChannelData::CopyPose(const ChannelData& other)
{
    m_dataSize = other.m_dataSize;
    m_numRotations = other.m_numRotations;
    m_numPositions = other.m_numPositions;
    m_numVectors = other.m_numVectors;
    m_numNumbers = other.m_numNumbers;
    m_maxEvents = other.m_maxEvents;
    m_places[0] = other.m_places[0];
    m_places[1] = other.m_places[1];
    m_places[2] = other.m_places[2];
    m_places[3] = other.m_places[3];
    m_places[4] = other.m_places[4];
    m_numEvents = other.m_numEvents;
    memcpy_s(m_data, m_dataSize, other.m_data, m_dataSize);
    return *this;
}

// FUNCTION: 004713c0 ?Create@ChannelData@FasaAnim@@SAPAXW4HandlePool@@@Z
void* ChannelData::Create(HandlePool pool) { return new (pool) ChannelData(s_class); }

// FUNCTION: 00471410 ??1ChannelData@FasaAnim@@UAE@XZ
// FUNCTION: 004716a0 ??_GChannelData@FasaAnim@@UAEPAXI@Z
ChannelData::~ChannelData()
{
    if (m_data)
        delete[] m_data;
}

// Resets a pose to its neutral state: no rotation and no movement.
// FUNCTION: 00471440 ?Reset@ChannelData@FasaAnim@@QAEXXZ
void ChannelData::Reset()
{
    memset(m_data, 0, m_dataSize);
    const Quaternion& identity = Transform::NoRotation();
    Quaternion* rotations = GetRotations();
    Quaternion noRotation(identity.x, identity.y, identity.z, identity.w);
    for (int i = 0; i < m_numRotations; i++)
        rotations[i] = noRotation;
    m_numEvents = 0;
    ClipEvent* events = GetEvents();
    for (int i = 0; i < m_maxEvents; i++)
        events[i].m_kind = 0;
}

// FUNCTION: 004715a0 ?RegisterClass@ChannelData@FasaAnim@@SAXXZ
void ChannelData::RegisterClass()
{
    s_class = new NodeClassData(L"FasaAnim::ChannelData", Node::s_class, 21, 10, 0, s_versions, Create);
}

// Gets the memory of a pose for the given numbers of rotations, positions and other channels.
// FUNCTION: 004716e0 ?Allocate@ChannelData@FasaAnim@@QAEXHHHHH@Z
void ChannelData::Allocate(int numRotations, int numPositions, int numVectors, int numNumbers, int maxEvents)
{
    if (m_data)
        delete[] m_data;
    RoundUpNumbers(&numRotations, &numPositions, &numVectors, &numNumbers, &maxEvents);
    m_numRotations = numRotations;
    m_maxEvents = maxEvents;
    m_numPositions = numPositions;
    m_numVectors = numVectors;
    m_numNumbers = numNumbers;
    m_dataSize = (numNumbers + (numRotations + maxEvents * 4 + numPositions + numVectors) * 4) * 4;
    m_places[0] = 0;
    m_places[1] = numRotations * 16;
    m_places[2] = m_places[1] + numPositions * 16;
    m_places[3] = m_places[2] + numVectors * 16;
    m_places[4] = m_places[3] + numNumbers * 4;
    m_data = new (g_animationHeapReference) char[m_dataSize];
    Reset();
}

// Rounds up again, although the numbers of the other pose are rounded already.
// FUNCTION: 004717c0 ?AllocateLike@ChannelData@FasaAnim@@QAEXABV12@@Z
void ChannelData::AllocateLike(const ChannelData& other)
{
    if (m_data)
        delete[] m_data;
    m_numRotations = other.m_numRotations;
    m_numPositions = other.m_numPositions;
    m_numVectors = other.m_numVectors;
    m_numNumbers = other.m_numNumbers;
    m_maxEvents = other.m_maxEvents;
    m_places[0] = other.m_places[0];
    m_places[1] = other.m_places[1];
    m_places[2] = other.m_places[2];
    m_places[3] = other.m_places[3];
    m_places[4] = other.m_places[4];
    m_numRotations = RoundUp16(m_numRotations);
    m_numPositions = RoundUp16(m_numPositions);
    m_numVectors = RoundUp16(m_numVectors);
    m_numNumbers = RoundUp4(m_numNumbers);
    m_maxEvents = RoundUp64(m_maxEvents);
    m_dataSize = (m_numNumbers + (m_numRotations + m_maxEvents * 4 + m_numPositions + m_numVectors) * 4) * 4;
    m_data = new (g_animationHeapReference) char[m_dataSize];
    Reset();
}

// Load does not read the number of events that are in use.
// FUNCTION: 004718f0 ?Save@ChannelData@FasaAnim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ChannelData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_dataSize);
    IO::Write(stream, m_numRotations);
    IO::Write(stream, m_numPositions);
    IO::Write(stream, m_numVectors);
    IO::Write(stream, m_numNumbers);
    IO::Write(stream, m_maxEvents);
    IO::Write(stream, m_places[0]);
    IO::Write(stream, m_places[1]);
    IO::Write(stream, m_places[2]);
    IO::Write(stream, m_places[3]);
    IO::Write(stream, m_places[4]);
    {
        const Quaternion* rotations = GetRotations();
        for (int i = 0; i < m_numRotations; i++)
            stream->WriteBytes(&rotations[i], sizeof(Quaternion));
    }
    {
        const Vec4* positions = GetPositions();
        for (int i = 0; i < m_numPositions; i++)
            stream->WriteBytes(&positions[i], sizeof(Vec4));
    }
    {
        const Vec4* vectors = GetVectors();
        for (int i = 0; i < m_numVectors; i++)
            stream->WriteBytes(&vectors[i], sizeof(Vec4));
    }
    {
        const float* numbers = GetNumbers();
        for (int i = 0; i < m_numNumbers; i++)
            stream->WriteBytes(&numbers[i], sizeof(float));
    }
    const ClipEvent* events = GetEvents();
    for (int i = 0; i < m_maxEvents; i++)
        IO::WriteValue(stream, events[i]);
}

// FUNCTION: 00471a90 ?Load@ChannelData@FasaAnim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ChannelData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (m_data)
        delete[] m_data;
    IO::Read(stream, m_dataSize);
    IO::Read(stream, m_numRotations);
    IO::Read(stream, m_numPositions);
    IO::Read(stream, m_numVectors);
    IO::Read(stream, m_numNumbers);
    IO::Read(stream, m_maxEvents);
    IO::Read(stream, m_places[0]);
    IO::Read(stream, m_places[1]);
    IO::Read(stream, m_places[2]);
    IO::Read(stream, m_places[3]);
    IO::Read(stream, m_places[4]);
    m_numEvents = 0;
    m_data = new (g_animationHeapReference) char[m_dataSize];
    memcpy_s(m_data, m_dataSize, stream->GetCurrent(), m_dataSize);
    stream->Skip(m_dataSize);
}

// Makes room for the same bones as another pose and copies that pose.
// FUNCTION: 00471c00 ?Assign@ChannelData@FasaAnim@@QAEXABV12@@Z
void ChannelData::Assign(const ChannelData& other)
{
    AllocateLike(other);
    CopyPose(other);
}
}

// INLINE: 004712c0 ??0Quaternion@@QAE@MMMM@Z
// The rotation that turns nothing.
// INLINE: 00471310 ?NoRotation@Transform@@SAABUQuaternion@@XZ
