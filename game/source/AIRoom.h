// A room of the AI map: one place and five lists of boxes. Only what the files here use so far; the name is a guess (the exe has a
// class Adept::AI_RoomData that holds one).
#pragma once

#include "GameMath.h"
#include "Stream.h"

class TextLines;

namespace Adept
{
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
    // The upright box around it.
    void GetBounds(Vec3* max, Vec3* min);                              // 0x00522930

    // Returns how many bytes it took.
    int  Load(IO::Stream* stream, int version);                        // 0x00523600
    void Save(IO::Stream* stream);                                     // 0x00520f90
    void Read(TextLines* text, int* line, int version);                // 0x00523da0
    void Write(TextLines* text, int* line);                            // 0x005210f0

private:
    Vec3 m_place;                                                      // +0x00
    char m_unknown0C[0x68];                                            // +0x0c
};
}
