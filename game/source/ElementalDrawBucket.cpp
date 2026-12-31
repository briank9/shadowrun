// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalDrawBucket.cpp - the name is ours, the exe does not give the original one away.
// The drawing steps that are drawn together, and how they are sorted. The functions are at 0x0057de20-0x0057eaab in the exe.
#include "ElementalAtom.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"

namespace Elemental
{
// Sorts the steps with the function that belongs to the bucket. Some buckets have none and stay as they are.
// FUNCTION: 0057de20 ?Sort@DrawBucket@Elemental@@QAEXPAVSnapshot@2@@Z
void DrawBucket::Sort(Snapshot* snapshot)
{
    if (m_sort)
        m_sort(this, snapshot);
}

// INLINE: 0057de40 ?GetCount@DrawBucket@Elemental@@QBEHXZ

// The step of the quicksort that puts the small ones in front of the big ones. Returns the place of the one between them.
// FUNCTION: 0057de50 ?SplitByShaderBall@Elemental@@YAHPAPAVDrawCommand@1@HH@Z
__forceinline int SplitByShaderBall(DrawCommand** commands, int first, int last)
{
    DrawCommand* middle = commands[first];
    int i = first;
    int j = last;
    do
    {
        while ((unsigned)commands[i]->m_shaderBall <= (unsigned)middle->m_shaderBall && i < last)
            ++i;
        while ((unsigned)commands[j]->m_shaderBall > (unsigned)middle->m_shaderBall)
            --j;
        if (i < j)
        {
            DrawCommand* command = commands[i];
            commands[i] = commands[j];
            commands[j] = command;
        }
    } while (j > i);
    commands[first] = commands[j];
    commands[j] = middle;
    return j;
}

// The same by the distance.
// FUNCTION: 0057dee0 ?SplitByDistance@Elemental@@YAHPAPAVDrawCommand@1@HH@Z
__forceinline int SplitByDistance(DrawCommand** commands, int first, int last)
{
    DrawCommand* middle = commands[first];
    int i = first;
    int j = last;
    do
    {
        while (commands[i]->m_distanceKey <= middle->m_distanceKey && i < last)
            ++i;
        while (commands[j]->m_distanceKey > middle->m_distanceKey)
            --j;
        if (i < j)
        {
            DrawCommand* command = commands[i];
            commands[i] = commands[j];
            commands[j] = command;
        }
    } while (j > i);
    commands[first] = commands[j];
    commands[j] = middle;
    return j;
}

// cl puts the split function into each caller, even through the pointer.
// FUNCTION: 0057df90 ?QuickSort@Elemental@@YAXPAPAVDrawCommand@1@HHP6AH0HH@Z@Z
__forceinline void QuickSort(DrawCommand** commands, int first, int last, int (*split)(DrawCommand** commands, int first, int last))
{
    if (first < last)
    {
        int middle = split(commands, first, last);
        QuickSort(commands, first, middle - 1, split);
        QuickSort(commands, middle + 1, last, split);
    }
}

// Keeps the order of steps with the same shader.
// FUNCTION: 0057dfd0 ?SortCommandsByShader@Elemental@@YAXPAPAVDrawCommand@1@H@Z
__forceinline void SortCommandsByShader(DrawCommand** commands, int count)
{
    DrawCommand* command;
    int j;
    for (int i = 1; j = i, command = commands[i], i < count; ++i)
    {
        while (j > 0 && (unsigned)commands[j - 1]->m_shader > (unsigned)command->m_shader)
        {
            commands[j] = commands[j - 1];
            --j;
        }
        commands[j] = command;
    }
}

// FUNCTION: 0057e020 ?KeepOrder@DrawBucket@Elemental@@CAXPAV12@PAVSnapshot@2@@Z
void DrawBucket::KeepOrder(DrawBucket* bucket, Snapshot* snapshot) {}

// Draws all steps in their present order.
// FUNCTION: 0057e070 ?Draw@DrawBucket@Elemental@@UAEXPAVSnapshot@2@@Z
void DrawBucket::Draw(Snapshot* snapshot)
{
    for (int i = 0; i < m_count; ++i)
    {
        DrawCommand* command = m_commands[i];
        command->m_atom->DrawStep(snapshot, command, m_number);
    }
}

// Runs before the drawing. Of steps with the same surface that follow each other, only the first one is copied into the
// snapshot and gets its values sorted.
// FUNCTION: 0057e0b0 ?PrepareCommands@DrawBucket@Elemental@@QAEXPAVSnapshot@2@@Z
void DrawBucket::PrepareCommands(Snapshot* snapshot)
{
    int count = m_count;
    DrawCommand** command = m_commands.GetData();
    ShaderBall* last = 0;
    for (int i = 0; i < count; ++i, ++command)
    {
        ShaderBall* shaderBall = (*command)->m_shaderBall;
        if (shaderBall != last)
        {
            last = shaderBall;
            DrawCommand* copy = snapshot->CopyDrawCommand(*command);
            if (copy)
            {
                *command = copy;
                copy->EnsureSorted(snapshot);
            }
        }
    }
}

// So that the graphics card has to change its settings as rarely as possible.
// ORIGINAL BUG: the second sorting is for the whole list, so it takes the groups with the same surface apart again.
// FUNCTION: 0057e100 ?SortByShader@DrawBucket@Elemental@@CAXPAV12@PAVSnapshot@2@@Z
void DrawBucket::SortByShader(DrawBucket* bucket, Snapshot* snapshot)
{
    int count = bucket->m_count;
    if (count < 2)
        return;
    DrawCommand** commands = bucket->m_commands.GetData();
    QuickSort(commands, 0, count - 1, SplitByShaderBall);
    SortCommandsByShader(commands, count);
}

// Creates an empty group for drawing steps, sorted by shader.
// FUNCTION: 0057e2d0 ??0DrawBucket@Elemental@@QAE@H@Z
DrawBucket::DrawBucket(int number) : m_count(0), m_number(number), m_sort(SortByShader)
{
    m_commands.Resize(5);
}

// INLINE: 0057e3a0 ??1DrawBucket@Elemental@@UAE@XZ

// Room for this number of steps.
// FUNCTION: 0057e3c0 ?Resize@DrawBucket@Elemental@@QAEXH@Z
void DrawBucket::Resize(int size) { m_commands.Resize(size); }

// Adds a drawing step to a group and doubles the room when the group is full.
// FUNCTION: 0057e460 ?Add@DrawBucket@Elemental@@QAEPAVDrawCommand@2@PAV32@@Z
DrawCommand* DrawBucket::Add(DrawCommand* command)
{
    if (m_count == m_commands.GetSize())
        m_commands.Resize(m_count * 2);
    int place = m_count;
    m_count = place + 1;
    m_commands[place] = command;
    return command;
}

// The square of the distance between the camera and the thing that the step draws.
static __forceinline float GetDistance2(DrawCommand* command, Snapshot* snapshot)
{
    const Matrix4x3& place = *command->FindWorldPlace(snapshot);
    const Matrix4x3& view = *command->FindView(snapshot);
    const Vec3& position = *(const Vec3*)place[3];
    Vec4 seen(position.x * view[0][0] + position.y * view[1][0] + position.z * view[2][0] + view[3][0],
              position.x * view[0][1] + position.y * view[1][1] + position.z * view[2][1] + view[3][1],
              position.x * view[0][2] + position.y * view[1][2] + position.z * view[2][2] + view[3][2], 1.0f);
    return seen.y * seen.y + seen.x * seen.x + seen.z * seen.z;
}

// For things that one can see through.
// FUNCTION: 0057e510 ?SortFarToNear@DrawBucket@Elemental@@CAXPAV12@PAVSnapshot@2@@Z
void DrawBucket::SortFarToNear(DrawBucket* bucket, Snapshot* snapshot)
{
    int count = bucket->m_count;
    if (count < 2)
        return;
    DrawCommand** commands = bucket->m_commands.GetData();
    for (int i = 0; i < count; ++i)
    {
        DrawCommand* command = commands[i];
        if (command->HasMatrices())
        {
            unsigned key = (unsigned)(GetDistance2(command, snapshot) * 10000.0);
            command->m_distanceKey = 0xffffffff - key;
        }
        else
        {
            command->m_distanceKey = 0;
        }
    }
    QuickSort(commands, 0, count - 1, SplitByDistance);
}

// What is in front hides the rest, which then costs less.
// FUNCTION: 0057e7a0 ?SortNearToFar@DrawBucket@Elemental@@CAXPAV12@PAVSnapshot@2@@Z
void DrawBucket::SortNearToFar(DrawBucket* bucket, Snapshot* snapshot)
{
    int count = bucket->m_count;
    if (count < 2)
        return;
    DrawCommand** commands = bucket->m_commands.GetData();
    for (int i = 0; i < count; ++i)
    {
        DrawCommand* command = commands[i];
        if (command->HasMatrices())
            command->m_distanceKey = (unsigned)(GetDistance2(command, snapshot) * 10000.0);
        else
            command->m_distanceKey = 0xffffffff;
    }
    QuickSort(commands, 0, count - 1, SplitByDistance);
}

// Chooses how the drawing steps of a group are sorted: by shader, far to near, near to far or not at all.
// FUNCTION: 0057ea70 ?SetOrder@DrawBucket@Elemental@@QAEXW4Order@12@@Z
void DrawBucket::SetOrder(Order order)
{
    switch (order)
    {
    case kByShader:
        m_sort = SortByShader;
        break;
    case kFarToNear:
        m_sort = SortFarToNear;
        break;
    case kNearToFar:
        m_sort = SortNearToFar;
        break;
    default:
        m_sort = KeepOrder;
        break;
    }
}
}
// INSTANTIATE: template class Array<Elemental::DrawCommand*>;
// INLINE: 0057e030 ??A?$Array@PAVDrawCommand@Elemental@@@@QAEAAPAVDrawCommand@Elemental@@H@Z
// INLINE: 0057e040 ?GetData@?$Array@PAVDrawCommand@Elemental@@@@QAEPAPAVDrawCommand@Elemental@@XZ
// INLINE: 0057e050 ?GetSize@?$Array@PAVDrawCommand@Elemental@@@@QBEHXZ
// INLINE: 0057e210 ??0?$Array@PAVDrawCommand@Elemental@@@@QAE@XZ
// INLINE: 0057e220 ??1?$Array@PAVDrawCommand@Elemental@@@@QAE@XZ
// INLINE: 0057e240 ?Resize@?$Array@PAVDrawCommand@Elemental@@@@QAEXH@Z
// INLINE: 0057ea30 ??_GDrawBucket@Elemental@@UAEPAXI@Z
