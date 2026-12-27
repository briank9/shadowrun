// The files of Havok: a whole net of objects, stored as it is in memory.
#pragma once

#include "Havok/hkReferencedObject.h"
#include "Havok/hkStreamWriter.h"
#include "Havok/hkTypeInfo.h"

class hkStreamReader : public hkReferencedObject
{
};

class hkMemoryStreamReader : public hkStreamReader
{
public:
    enum MemoryType { kMemoryInPlace = 2 };                            // the name is a guess: neither copied nor freed

    hkMemoryStreamReader(const void* memory, int size, MemoryType type);   // 0x00a4efa0
    virtual ~hkMemoryStreamReader();                                   // 0x00a4f010

private:
    int m_unknown08[5];                                                // +0x08
};

class hkPackfileReader
{
public:
    virtual ~hkPackfileReader();
    virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04();
    virtual void Vf05(); virtual void Vf06(); virtual void Vf07(); virtual void Vf08();
    virtual hkReferencedObject* DoGetPackfileData() = 0;
    // Holds the memory of the objects. They are gone when nobody uses it any more.
    // INLINE: 0061c730 ?GetPackfileData@hkPackfileReader@@QAEPAVhkReferencedObject@@XZ
    hkReferencedObject* GetPackfileData() { return DoGetPackfileData(); }
    // The top object, 0 when it is of another class.
    void* GetContents(const char* className);                          // 0x00b49c80
};

class hkBinaryPackfileReader : public hkPackfileReader
{
public:
    hkBinaryPackfileReader();                                          // 0x00b48180
    virtual ~hkBinaryPackfileReader();                                 // 0x00b48200
    virtual hkReferencedObject* DoGetPackfileData();
    void LoadEntireFile(hkStreamReader* stream);                       // 0x00b48290
    // Leaves the objects where the file is.
    void LoadEntireFileInPlace(void* data, int size);                  // 0x00b47520

private:
    int m_unknown04[0x1d];                                             // +0x04
};

// How the compiler of the program places the members of its objects.
struct hkStructureLayout
{
    hkStructureLayout();                                               // 0x00b465e0

    unsigned char m_pointerSize;                                       // +0x00
    unsigned char m_isLittleEndian;                                    // +0x01
    unsigned char m_reusePadding;                                      // +0x02
    unsigned char m_emptyBaseClass;                                    // +0x03
};

struct hkPackfileOptions
{
    // INLINE: 0061c740 ??0hkPackfileOptions@@QAE@XZ
    hkPackfileOptions() : m_userTag(0), m_writeMetaInfo(true), m_contentsVersion(0) {}

    int               m_userTag;                                       // +0x00
    hkStructureLayout m_layout;                                        // +0x04
    hkBool            m_writeMetaInfo;                                 // +0x08
    const char*       m_contentsVersion;                               // +0x0c
};

class hkBinaryPackfileWriter
{
public:
    hkBinaryPackfileWriter();                                          // 0x00b49f70
    ~hkBinaryPackfileWriter();                                         // 0x00b49f90
    void SetContents(const void* object, const hkClass& objectClass, void* listener);   // 0x00b4c670  that the last one is a listener is a guess
    int  Save(hkStreamWriter* stream, const hkPackfileOptions& options);         // 0x00b4b2e0

private:
    __declspec(align(8)) int m_unknown00[0x2a];                        // +0x00
};

// The top object of most files: a list of objects with their names and classes.
class hkRootLevelContainer
{
public:
    // The next object of the class behind the given one; 0 for the first.
    void* FindObjectByType(const char* className, const void* previous) const;   // 0x00b499f0
};
extern const hkClass hkShapeClass;                                     // 0x0195b9fc
extern const hkClass hkRootLevelContainerClass;                        // 0x019868dc
extern const hkClass hkRagdollInstanceClass;                           // 0x01986264
