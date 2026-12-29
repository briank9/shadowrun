// The values with names that the makers of the shaders can add: which number stands for which name. The name of the class comes from the
// exe, those of functions and members are ours.
#pragma once

#include "ArrayList.h"
#include "Cachable.h"
#include "LookupMap.h"
#include "SharedWString.h"

inline bool operator<(const SharedWString& a, const SharedWString& b) { return wcscmp(a.GetText(), b.GetText()) < 0; }

namespace Elemental
{
class ConstantTable : public IO::Cachable
{
public:
    typedef LookupMap<SharedWString, int> Numbers;

    class NameList : public ArrayList<SharedWString>
    {
    public:
        // -1 when the name is not there.
        // INLINE: 0057bc50 ?IndexOf@NameList@ConstantTable@Elemental@@QBEHABVSharedWString@@@Z
        __forceinline int IndexOf(const SharedWString& name) const
        {
            for (int i = 0; i < m_count; ++i)
                if (!((*this)[i] != name.GetText()))
                    return i;
            return -1;
        }
    };

    static void RegisterClass();                                       // 0x0057d860
    static void UnregisterClass();                                     // 0x0057b4c0
    static void* Create(HandlePool pool);                              // 0x0057d830

    explicit ConstantTable(ClassData* classData);                      // 0x0057d6a0
    virtual ~ConstantTable();                                          // 0x0057d960
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0057d1e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0057c200

    // Return whether the table has the name.
    bool FindNumber(const SharedWString& name, int* number);           // 0x0057c380
    bool FindOtherNumber(const SharedWString& name, int* number);      // 0x0057c4b0
    // As a value with a number, or in the list of names.
    bool HasName(const SharedWString& name);                           // 0x0057c410

    static NodeClassData* s_class;                                     // 0x01279be0

private:
    Numbers* m_numbers;                                                // +0x40
    NameList m_names;                                                  // +0x44  what is special about them is not known
    Numbers* m_otherNumbers;                                           // +0x54  the same
};
}
