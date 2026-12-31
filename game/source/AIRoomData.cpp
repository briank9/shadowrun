// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIRoomData.cpp - the rooms of the AI map. The functions are at 0x00520d70-0x0052566c in the exe.
#include "AIRoomData.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TextLines.h"
#include "Transform.h"
#include <float.h>
#include <math.h>

void FormatBox(SharedWString& out, const OrientedBox& box);            // 0x00468b70
bool ReadBox(const SharedWString& text, OrientedBox& box);             // 0x0046b0c0

namespace Adept
{
NodeClassData* AI_RoomData::s_class;

// ORIGINAL BUG: the entry for version 5 is missing; the 0 behind the array is taken for it.
static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f21c74

// FUNCTION: 00520d70 ?UnregisterClass@AI_RoomData@Adept@@SAXXZ
void AI_RoomData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The first number of the list, then its boxes.
static __forceinline void SaveBoxes(IO::Stream* stream, const BoxList& boxes)
{
    int count = boxes.GetCount();
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < count; i++)
        stream->WriteBytes(&boxes[i], sizeof(OrientedBox));
}

// FUNCTION: 00520f90 ?Save@AIRoom@Adept@@QAEXPAVStream@IO@@@Z
void AIRoom::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_place, sizeof(m_place));
    SaveBoxes(stream, m_boxes);
    SaveBoxes(stream, m_cutOut);
    SaveBoxes(stream, m_thirdBoxes);
    SaveBoxes(stream, m_fourthBoxes);
    SaveBoxes(stream, m_fifthBoxes);
}

// One line for each box.
// FUNCTION: 005210f0 ?Write@AIRoom@Adept@@QAEXPAVTextLines@@PAH@Z
void AIRoom::Write(TextLines* text, int* line)
{
    int first = (*line)++;
    Format((*text)[first], L"%f %f %f %d %d %d %d %d", m_place.x, m_place.y, m_place.z, m_boxes.GetCount(), m_cutOut.GetCount(),
           m_thirdBoxes.GetCount(), m_fourthBoxes.GetCount(), m_fifthBoxes.GetCount());
    {
        int count = m_boxes.GetCount();
        for (int i = 0; i < count; i++)
        {
            int next = (*line)++;
            FormatBox((*text)[next], m_boxes[i]);
        }
    }
    {
        int count = m_cutOut.GetCount();
        for (int i = 0; i < count; i++)
        {
            int next = (*line)++;
            FormatBox((*text)[next], m_cutOut[i]);
        }
    }
    {
        int count = m_thirdBoxes.GetCount();
        for (int i = 0; i < count; i++)
        {
            int next = (*line)++;
            FormatBox((*text)[next], m_thirdBoxes[i]);
        }
    }
    {
        int count = m_fourthBoxes.GetCount();
        for (int i = 0; i < count; i++)
        {
            int next = (*line)++;
            FormatBox((*text)[next], m_fourthBoxes[i]);
        }
    }
    {
        int count = m_fifthBoxes.GetCount();
        for (int i = 0; i < count; i++)
        {
            int next = (*line)++;
            FormatBox((*text)[next], m_fifthBoxes[i]);
        }
    }
}

// Three axes and a place, all set at once.
struct BoxAxes : public Matrix4x3
{
    __forceinline BoxAxes(const Quaternion& rotation, const Vec3& center)
    {
        SetRotation(rotation);
        position.x = center.x;
        position.y = center.y;
        position.z = center.z;
    }
};

// Left out: Contains (0x00521270) - the operands of some additions in the two box tests are turned (98.6%); the matched text has a matrix class of its own.

// Whether the place lies in a box of the third list.
// FUNCTION: 00521ab0 ?IsInThirdBoxes@AIRoom@Adept@@QBE_NABUVec3@@@Z
bool AIRoom::IsInThirdBoxes(const Vec3& place) const
{
    bool isIn = false;
    for (int i = 0; i < m_thirdBoxes.GetCount(); ++i)
    {
        const OrientedBox& box = m_thirdBoxes[i];
        BoxAxes matrix(box.rotation, box.center);
        const float& y = place.y;
        const float& x = place.x;
        const float& z = place.z;
        const float* axes = matrix[0];
        const Vec3& center = matrix.position;
        Vec3 local;
        double alongX = (double)x * axes[0];
        local.x = alongX + y * axes[1] + z * axes[2] - center.x * axes[0] - center.y * axes[1] - center.z * axes[2];
        local.y = x * axes[3] + y * axes[4] + z * axes[5] - center.x * axes[3] - center.y * axes[4] - center.z * axes[5];
        local.z = x * axes[6] + y * axes[7] + z * axes[8] - center.x * axes[6] - center.y * axes[7] - center.z * axes[8];
        if (fabsf(local.x) <= box.extent.x && fabsf(local.y) <= box.extent.y && fabsf(local.z) <= box.extent.z)
        {
            isIn = true;
            break;
        }
    }
    return isIn;
}

// The same for the fourth list.
// FUNCTION: 00521ee0 ?IsInFourthBoxes@AIRoom@Adept@@QBE_NABUVec3@@@Z
bool AIRoom::IsInFourthBoxes(const Vec3& place) const
{
    bool isIn = false;
    for (int i = 0; i < m_fourthBoxes.GetCount(); ++i)
    {
        const OrientedBox& box = m_fourthBoxes[i];
        BoxAxes matrix(box.rotation, box.center);
        const float& y = place.y;
        const float& x = place.x;
        const float& z = place.z;
        const float* axes = matrix[0];
        const Vec3& center = matrix.position;
        Vec3 local;
        double alongX = (double)x * axes[0];
        local.x = alongX + y * axes[1] + z * axes[2] - center.x * axes[0] - center.y * axes[1] - center.z * axes[2];
        local.y = x * axes[3] + y * axes[4] + z * axes[5] - center.x * axes[3] - center.y * axes[4] - center.z * axes[5];
        local.z = x * axes[6] + y * axes[7] + z * axes[8] - center.x * axes[6] - center.y * axes[7] - center.z * axes[8];
        if (fabsf(local.x) <= box.extent.x && fabsf(local.y) <= box.extent.y && fabsf(local.z) <= box.extent.z)
        {
            isIn = true;
            break;
        }
    }
    return isIn;
}

// The same for the fifth list.
// FUNCTION: 00522310 ?IsInFifthBoxes@AIRoom@Adept@@QBE_NABUVec3@@@Z
bool AIRoom::IsInFifthBoxes(const Vec3& place) const
{
    bool isIn = false;
    for (int i = 0; i < m_fifthBoxes.GetCount(); ++i)
    {
        const OrientedBox& box = m_fifthBoxes[i];
        BoxAxes matrix(box.rotation, box.center);
        const float& y = place.y;
        const float& x = place.x;
        const float& z = place.z;
        const float* axes = matrix[0];
        const Vec3& center = matrix.position;
        Vec3 local;
        double alongX = (double)x * axes[0];
        local.x = alongX + y * axes[1] + z * axes[2] - center.x * axes[0] - center.y * axes[1] - center.z * axes[2];
        local.y = x * axes[3] + y * axes[4] + z * axes[5] - center.x * axes[3] - center.y * axes[4] - center.z * axes[5];
        local.z = x * axes[6] + y * axes[7] + z * axes[8] - center.x * axes[6] - center.y * axes[7] - center.z * axes[8];
        if (fabsf(local.x) <= box.extent.x && fabsf(local.y) <= box.extent.y && fabsf(local.z) <= box.extent.z)
        {
            isIn = true;
            break;
        }
    }
    return isIn;
}

// The upright box around all boxes that belong to the room.
// FUNCTION: 00522740 ?WorkOutBounds@AIRoom@Adept@@AAEXXZ
void AIRoom::WorkOutBounds()
{
    int count = m_boxes.GetCount();
    if (count == 0)
    {
        m_min = Vec3::NullVector();
        m_max = Vec3::NullVector();
        return;
    }
    Box bounds;
    bounds.SetAround((const Transform&)m_boxes[0]);
    for (int i = 1; i < count; i++)
    {
        Box box;
        box.SetAround((const Transform&)m_boxes[i]);
        if (!(bounds.min.x < box.min.x)) bounds.min.x = box.min.x;
        if (!(bounds.min.y < box.min.y)) bounds.min.y = box.min.y;
        if (!(bounds.min.z < box.min.z)) bounds.min.z = box.min.z;
        if (!(bounds.max.x > box.max.x)) bounds.max.x = box.max.x;
        if (!(bounds.max.y > box.max.y)) bounds.max.y = box.max.y;
        if (!(bounds.max.z > box.max.z)) bounds.max.z = box.max.z;
    }
    m_max = bounds.max;
    m_min = bounds.min;
}

// FUNCTION: 00522930 ?GetBounds@AIRoom@Adept@@QAEXPAUVec3@@0@Z
void AIRoom::GetBounds(Vec3* max, Vec3* min)
{
    if (m_min.x == FLT_MAX && m_min.y == FLT_MAX && m_min.z == FLT_MAX)
        WorkOutBounds();
    *min = m_min;
    *max = m_max;
}

// FUNCTION: 005229b0 ??1AIRoom@Adept@@QAE@XZ
AIRoom::~AIRoom() {}

// FUNCTION: 00522a20 ??1AI_RoomData@Adept@@UAE@XZ
// FUNCTION: 00522c60 ??_GAI_RoomData@Adept@@UAEPAXI@Z
AI_RoomData::~AI_RoomData() {}

// FUNCTION: 00522a40 ?Save@AI_RoomData@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AI_RoomData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        m_room.Save(stream);
}

// The bounds are worked out when somebody asks for them.
// FUNCTION: 00522b70 ??0AIRoom@Adept@@QAE@XZ
AIRoom::AIRoom()
{
    m_place = Vec3::NoDirection();
    m_min.x = FLT_MAX;
    m_min.y = FLT_MAX;
    m_min.z = FLT_MAX;
    m_max.x = FLT_MAX;
    m_max.y = FLT_MAX;
    m_max.z = FLT_MAX;
}

// FUNCTION: 00522c30 ??0AI_RoomData@Adept@@QAE@PAVClassData@@@Z
AI_RoomData::AI_RoomData(ClassData* classData) : Node(classData) {}

// FUNCTION: 00522ca0 ?Create@AI_RoomData@Adept@@SAPAXW4HandlePool@@@Z
void* AI_RoomData::Create(HandlePool pool) { return new (pool) AI_RoomData(s_class); }

// Older versions have fewer lists, and three more flags in front.
// FUNCTION: 00522e00 ?Load@AIRoom@Adept@@QAEHPAVStream@IO@@ABVClassKey@@@Z
int AIRoom::Load(IO::Stream* stream, const ClassKey& key)
{
    int numBytes = sizeof(AIRoom);
    int count;
    if (!key.IsFromVersion(4))
    {
        bool unused;
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        bool unusedToo;
        stream->ReadBytes(&unusedToo, sizeof(unusedToo));
    }
    stream->ReadBytes(&m_place, sizeof(m_place));
    stream->ReadBytes(&count, sizeof(count));
    m_boxes.SetCount(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_boxes[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    stream->ReadBytes(&count, sizeof(count));
    m_cutOut.SetCount(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_cutOut[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    stream->ReadBytes(&count, sizeof(count));
    m_thirdBoxes.SetCount(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_thirdBoxes[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    if (key.IsFromVersion(4))
    {
        stream->ReadBytes(&count, sizeof(count));
        m_fourthBoxes.SetCount(count);
        for (int i = 0; i < count; ++i)
        {
            stream->ReadBytes(&m_fourthBoxes[i], sizeof(OrientedBox));
            numBytes += sizeof(OrientedBox);
        }
    }
    if (key.IsFromVersion(5))
    {
        stream->ReadBytes(&count, sizeof(count));
        m_fifthBoxes.SetCount(count);
        for (int i = 0; i < count; ++i)
        {
            stream->ReadBytes(&m_fifthBoxes[i], sizeof(OrientedBox));
            numBytes += sizeof(OrientedBox);
        }
    }
    return numBytes;
}

// The same for a file of the AI map, which has a version number of its own.
// FUNCTION: 00523600 ?Load@AIRoom@Adept@@QAEHPAVStream@IO@@H@Z
int AIRoom::Load(IO::Stream* stream, int version)
{
    int numBytes = sizeof(AIRoom);
    int count;
    stream->ReadBytes(&m_place, sizeof(m_place));
    stream->ReadBytes(&count, sizeof(count));
    m_boxes.SetCountWithMin(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_boxes[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    stream->ReadBytes(&count, sizeof(count));
    m_cutOut.SetCountWithMin(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_cutOut[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    stream->ReadBytes(&count, sizeof(count));
    m_thirdBoxes.SetCountWithMin(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_thirdBoxes[i], sizeof(OrientedBox));
        numBytes += sizeof(OrientedBox);
    }
    if (version > 120025)
    {
        stream->ReadBytes(&count, sizeof(count));
        m_fourthBoxes.SetCountWithMin(count);
        for (int i = 0; i < count; ++i)
        {
            stream->ReadBytes(&m_fourthBoxes[i], sizeof(OrientedBox));
            numBytes += sizeof(OrientedBox);
        }
    }
    if (version > 120026)
    {
        stream->ReadBytes(&count, sizeof(count));
        m_fifthBoxes.SetCountWithMin(count);
        for (int i = 0; i < count; ++i)
        {
            stream->ReadBytes(&m_fifthBoxes[i], sizeof(OrientedBox));
            numBytes += sizeof(OrientedBox);
        }
    }
    return numBytes;
}

// The counterpart of Write. Older texts have no fifth list.
// FUNCTION: 00523da0 ?Read@AIRoom@Adept@@QAE_NPAVTextLines@@PAHH@Z
bool AIRoom::Read(TextLines* text, int* line, int version)
{
    int numBoxes, numCutOut, numThird, numFourth, numFifth = 0;
    if (version >= 120027)
        swscanf_s((*text)[(*line)++].GetText(), L"%f %f %f %d %d %d %d %d", &m_place.x, &m_place.y, &m_place.z, &numBoxes, &numCutOut,
                  &numThird, &numFourth, &numFifth);
    else
        swscanf_s((*text)[(*line)++].GetText(), L"%f %f %f %d %d %d %d", &m_place.x, &m_place.y, &m_place.z, &numBoxes, &numCutOut,
                  &numThird, &numFourth);
    m_boxes.SetCount(numBoxes);
    for (int i = 0; i < numBoxes; ++i)
    {
        int next = (*line)++;
        ReadBox((*text)[next], m_boxes[i]);
    }
    m_cutOut.SetCount(numCutOut);
    for (int i = 0; i < numCutOut; ++i)
    {
        int next = (*line)++;
        ReadBox((*text)[next], m_cutOut[i]);
    }
    m_thirdBoxes.SetCount(numThird);
    for (int i = 0; i < numThird; ++i)
    {
        int next = (*line)++;
        ReadBox((*text)[next], m_thirdBoxes[i]);
    }
    m_fourthBoxes.SetCount(numFourth);
    for (int i = 0; i < numFourth; ++i)
    {
        int next = (*line)++;
        ReadBox((*text)[next], m_fourthBoxes[i]);
    }
    m_fifthBoxes.SetCount(numFifth);
    for (int i = 0; i < numFifth; ++i)
    {
        int next = (*line)++;
        ReadBox((*text)[next], m_fifthBoxes[i]);
    }
    return true;
}

// Left out: 4AIRoom (0x00524580) - with a list class whose sizes are read in three different ways it reaches 99.9%; the operands of the last copy loop stay turned.

// FUNCTION: 00525530 ?RegisterClass@AI_RoomData@Adept@@SAXXZ
void AI_RoomData::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::AI_RoomData", Node::s_class, kClassGroupAdept, 135, 5, s_versions, Create);
}

// FUNCTION: 00525630 ?Load@AI_RoomData@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AI_RoomData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        m_room.Load(stream, key);
}
}
