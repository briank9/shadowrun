// Where Havok writes its files to.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkBool.h"
#include "Havok/hkReferencedObject.h"

namespace hkString
{
    void MemCpy(void* out, const void* in, int size);                  // 0x00a4e0f0
}

// INLINE: 0061cc40 ??_GhkStreamWriter@@UAEPAXI@Z
class hkStreamWriter : public hkReferencedObject
{
public:
    enum SeekFrom { kFromStart = 0, kFromCurrent = 1, kFromEnd = 2 };
    enum Result { kSuccess = 0, kFailure = 1 };

    // INLINE: 0061b590 ??0hkStreamWriter@@QAE@XZ
    hkStreamWriter() {}
    // INLINE: 0061b5b0 ??1hkStreamWriter@@UAE@XZ
    virtual ~hkStreamWriter() {}
    virtual hkBool IsOk() const = 0;
    // Returns how much was written.
    virtual int Write(const void* data, int size) = 0;
    // INLINE: 0061b5a0 ?Flush@hkStreamWriter@@UAEXXZ
    virtual void Flush() {}
    virtual hkBool CanSeek() const = 0;
    virtual Result Seek(int offset, SeekFrom from) = 0;
    virtual int Tell() const = 0;

    // INLINE: 0061cc20 ??3hkStreamWriter@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

private:
    enum { kMemoryClass = 0x18 };
};

// Writes into an array, and always puts a 0 behind the end so that it can be read as text.
// INLINE: 00626040 ??_GhkArrayStreamWriter@@UAEPAXI@Z
class hkArrayStreamWriter : public hkStreamWriter
{
public:
    enum Ownership { kTakeArray = 0, kBorrowArray = 1 };

    hkArrayStreamWriter(hkArray<char>* array, Ownership ownership);    // 0x0061cce0  inline in Havok, does not match yet
    // INLINE: 00625fd0 ??1hkArrayStreamWriter@@UAE@XZ
    virtual ~hkArrayStreamWriter()
    {
        if (m_ownership == kTakeArray)
            delete m_array;
    }
    // INLINE: 0061cd80 ?IsOk@hkArrayStreamWriter@@UBE?AVhkBool@@XZ
    virtual hkBool IsOk() const { return true; }
    // INLINE: 0061ce80 ?Write@hkArrayStreamWriter@@UAEHPBXH@Z
    virtual int Write(const void* data, int size)
    {
        int behind = m_array->GetSize() - m_offset;
        if (size > behind)
        {
            int newSize = m_array->GetSize() - behind + size;
            m_array->Reserve(newSize + 1);
            m_array->SetSizeUnchecked(newSize);
            (*m_array)[newSize] = 0;
        }
        else if (m_array->GetCapacity() > m_array->GetSize())
        {
            (*m_array)[m_array->GetSize()] = 0;
        }
        hkString::MemCpy(m_array->GetData() + m_offset, data, size);
        m_offset += size;
        return size;
    }
    // INLINE: 0061cd90 ?CanSeek@hkArrayStreamWriter@@UBE?AVhkBool@@XZ
    virtual hkBool CanSeek() const { return true; }
    // INLINE: 0061cf10 ?Seek@hkArrayStreamWriter@@UAE?AW4Result@hkStreamWriter@@HW4SeekFrom@3@@Z
    virtual Result Seek(int offset, SeekFrom from)
    {
        int newOffset = m_offset;
        switch (from)
        {
        case kFromStart:   newOffset = offset; break;
        case kFromCurrent: newOffset = m_offset + offset; break;
        case kFromEnd:     newOffset = m_array->GetSize() - offset; break;
        }
        if (newOffset >= 0)
        {
            if (newOffset > m_array->GetSize())
            {
                m_array->SetSize(newOffset + 1, 0);
                m_array->SetSizeUnchecked(newOffset);
            }
            m_offset = newOffset;
            return kSuccess;
        }
        return kFailure;
    }
    // INLINE: 0061cda0 ?Tell@hkArrayStreamWriter@@UBEHXZ
    virtual int Tell() const { return m_offset; }
    // INLINE: 0061ce30 ?Clear@hkArrayStreamWriter@@UAEXXZ
    virtual void Clear()
    {
        m_array->Clear();
        m_offset = 0;
        Terminate();
    }

    // INLINE: 0061ccc0 ?GetData@hkArrayStreamWriter@@QBEPBDXZ
    const char* GetData() const { return m_array->GetData(); }
    // INLINE: 0061ccd0 ?GetSize@hkArrayStreamWriter@@QBEHXZ
    int GetSize() const { return m_array->GetSize(); }

private:
    // INLINE: 0061cc80 ?Terminate@hkArrayStreamWriter@@AAEXXZ
    void Terminate()
    {
        m_array->Reserve(m_array->GetSize() + 1);
        (*m_array)[m_array->GetSize()] = 0;
    }

    hkArray<char>* m_array;                                            // +0x08
    int            m_offset;                                           // +0x0c
    Ownership      m_ownership;                                        // +0x10
};
