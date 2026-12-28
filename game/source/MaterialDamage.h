// How much damage a weapon does to things of different materials.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "FloatRange.h"
#include "Node.h"
#include "ResourceId.h"

namespace sr
{
// The names of the members come from Damage::ApplyToObject.
class MaterialDamage : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MaterialDamage(ClassData* classData);
    virtual ~MaterialDamage();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Whether the first list holds the number.
    bool IsInList(unsigned number) const;
    // Looks for the number in the second list and gives the value for it. Returns false when it is not there.
    bool FindValue(long number, float* value) const;

    static NodeClassData* s_class;                                     // 0x0195a0f0

    // A strength between 0 and 1 chooses a value between the two ranges.
    FloatRange      m_fullDamage;                                      // +0x0c
    FloatRange      m_leastDamage;                                     // +0x14
    FloatRange      m_essence;                                         // +0x1c  what a character loses, for strength 0 and 1
    float           m_unknown24;                                       // +0x24
    float           m_unknown28;                                       // +0x28
    Array<unsigned> m_list;                                            // +0x2c
    Array<long>     m_numbers;                                         // +0x34
    Array<float>    m_values;                                          // +0x3c  a factor for each of m_numbers
    int             m_unknown44;                                       // +0x44
    ResourceId      m_effects[4];                                      // +0x48  effects: two for a target that sees the attacker, two for one that does not
};
}
