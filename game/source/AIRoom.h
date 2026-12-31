// A room of the AI map: one place and five lists of boxes. The name is a guess (the exe has a class Adept::AI_RoomData that holds
// one).
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "GameMath.h"
#include "OrientedBox.h"
#include "Stream.h"

class TextLines;

namespace Adept
{
// The same as Array and ArrayList for boxes, but the list reads the size of its array directly. The functions of AIRoom show the
// difference.
struct BoxArray
{
    BoxArray() : m_data(0), m_size(0) {}
    ~BoxArray()
    {
        if (m_data)
            delete[] m_data;
    }

    __forceinline OrientedBox& operator[](int i) { return m_data[i]; }
    __forceinline const OrientedBox& operator[](int i) const { return m_data[i]; }
    static __forceinline int Smaller(int a, int b) { return a < b ? a : b; }
    // Keeps not more than the given number of entries.
    __forceinline void Resize(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                OrientedBox* data = new (g_gameHeapReference) OrientedBox[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        --i;
                        data[i] = m_data[i];
                    }
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }
    // The same with the smaller number from a function.
    __forceinline void ResizeWithMin(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                OrientedBox* data = new (g_gameHeapReference) OrientedBox[size];
                if (m_data)
                {
                    int numKept = Smaller(numToKeep, m_size);
                    for (int i = numKept; i;)
                    {
                        --i;
                        data[i] = m_data[i];
                    }
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }

    OrientedBox* m_data;                                               // +0x00
    int          m_size;                                               // +0x04
};
class BoxList
{
public:
    BoxList() : m_count(0), m_minCapacity(0) {}

    OrientedBox& operator[](int i) { return m_entries[i]; }
    const OrientedBox& operator[](int i) const { return m_entries[i]; }
    int GetCount() const { return m_count; }
    __forceinline void SetCount(int count)
    {
        Reserve(count, m_count);
        m_count = count;
    }
    __forceinline void SetCountWithMin(int count)
    {
        ReserveWithMin(count, m_count);
        m_count = count;
    }

private:
    __forceinline void Reserve(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_entries.m_size)
            m_entries.Resize(m_minCapacity, numToKeep);
    }
    __forceinline void ReserveWithMin(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_entries.m_size)
            m_entries.ResizeWithMin(m_minCapacity, numToKeep);
    }

    int      m_count;                                                  // +0x00
    int      m_minCapacity;                                            // +0x04
    BoxArray m_entries;                                                // +0x08
};

class AIRoom
{
public:
    AIRoom();                                                          // 0x00522b70
    ~AIRoom();                                                         // 0x005229b0
    AIRoom& operator=(const AIRoom& other);                            // 0x00524580

    const Vec3& GetPlace() const { return m_place; }
    // In one of the boxes and in none of those that are cut out.
    bool Contains(const Vec3& place) const;                            // 0x00521270

    // In one of the boxes of the third list.
    bool IsInThirdBoxes(const Vec3& place) const;                      // 0x00521ab0
    bool IsInFourthBoxes(const Vec3& place) const;                     // 0x00521ee0
    bool IsInFifthBoxes(const Vec3& place) const;                      // 0x00522310
    // The upright box around it.
    void GetBounds(Vec3* max, Vec3* min);                              // 0x00522930

    // Returns how many bytes it took.
    int  Load(IO::Stream* stream, int version);                        // 0x00523600
    int  Load(IO::Stream* stream, const ClassKey& key);                // 0x00522e00  the same for a file with an AI_RoomData
    void Save(IO::Stream* stream);                                     // 0x00520f90
    bool Read(TextLines* text, int* line, int version);                // 0x00523da0
    void Write(TextLines* text, int* line);                            // 0x005210f0

private:
    void WorkOutBounds();                                              // 0x00522740

    Vec3    m_place;                                                   // +0x00
    BoxList m_boxes;                                                   // +0x0c  what belongs to the room
    BoxList m_cutOut;                                                  // +0x1c  what does not, although it lies in one of its boxes
    BoxList m_thirdBoxes;                                              // +0x2c
    BoxList m_fourthBoxes;                                             // +0x3c
    BoxList m_fifthBoxes;                                              // +0x4c
    Vec3    m_min;                                                     // +0x5c  the upright box around it; FLT_MAX: not worked out yet
    Vec3    m_max;                                                     // +0x68
};
}
