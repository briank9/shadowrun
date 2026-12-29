// The settings of a level of difficulty.
#pragma once

#include "ClassData.h"
#include "FloatRange.h"
#include "Node.h"

namespace Adept
{
// The base class. The AI has a class of its own derived from it.
class Difficulty : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Difficulty(ClassData* classData);
    virtual ~Difficulty();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The names are guesses; they come from what the class of the AI does.
    virtual float GetSetting(int number);
    // Gives the number for a name, -1 when there is none.
    virtual int FindSetting(const SharedWString& name, int* number);

    static NodeClassData* s_class;                                     // 0x01279648

protected:
    float m_level;                                                     // +0x0c  0 to 1, the name is a guess
};

// One setting: what it is at the lowest and at the highest level.
class DifficultyEntry : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 0052e570 ??0DifficultyEntry@Adept@@QAE@PAVClassData@@@Z
    DifficultyEntry(ClassData* classData) : Node(classData) {}
    // INLINE: 0052e450 ??1DifficultyEntry@Adept@@UAE@XZ
    virtual ~DifficultyEntry() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    float GetValue(float level) const;

    static NodeClassData* s_class;                                     // 0x0127964c

private:
    FloatRange      m_range;                                           // +0x0c
    bool            m_isUpperHalf;                                     // +0x14  the value only changes above 0.5
    bool            m_isLowerHalf;                                     // +0x15  only below 0.5
};
}
