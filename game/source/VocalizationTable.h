// A table of vocalizations (spoken lines, sounds, texts, colors, and timings) for a voice.
#pragma once

#include <vector>

#include "Array.h"
#include "DisplayString.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ResourceId.h"
#include "Vec4.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c

template <class T>
class ShadowrunAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef ShadowrunAllocator<U> other; };

    ShadowrunAllocator() throw() {}
    ShadowrunAllocator(const ShadowrunAllocator&) throw() {}
    template <class U> ShadowrunAllocator(const ShadowrunAllocator<U>&) throw() {}

    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
};

namespace sr
{
class Vocalization
{
public:
    Vocalization();                                                    // 0x008ae890
    ~Vocalization();                                                   // 0x008ae510

    void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);  // 0x008aedf0
    void Save(IO::Stream* stream, ErrorList* errors);                  // 0x008aef60

    ResourceId    m_sound2;                                            // +0x00  sound for mode 2
    ResourceId    m_sound1;                                            // +0x08  sound for mode 1
    ResourceId    m_sound0;                                            // +0x10  sound for default mode
    DisplayString m_text2;                                             // +0x18  HUD text for mode 2
    DisplayString m_text1;                                             // +0x1c  HUD text for mode 1
    DisplayString m_text0;                                             // +0x20  HUD text for default mode
    DisplayString m_sounds2;                                           // +0x24  sound token list for mode 2
    DisplayString m_sounds1;                                           // +0x28  sound token list for mode 1
    DisplayString m_sounds0;                                           // +0x2c  sound token list for default mode
    DisplayString m_markerCaption;                                     // +0x30
    int           m_markerType;                                        // +0x34
    float         m_textPeriod;                                          // +0x38  of the change between its two colors; the name follows HUDWindow::AddMessage
    Vec4          m_firstColor2;                                       // +0x40
    Vec4          m_secondColor2;                                      // +0x50
    Vec4          m_firstColor1;                                       // +0x60
    Vec4          m_secondColor1;                                      // +0x70
    Vec4          m_firstColor0;                                       // +0x80
    Vec4          m_secondColor0;                                      // +0x90
    int           m_unknownA0;                                         // +0xa0
    int           m_unknownA4;                                         // +0xa4
    int           m_unknownA8;                                         // +0xa8
    int           m_unknownAC;                                         // +0xac
};

class VocalizationTable : public Node
{
public:
    static void RegisterClass();                                       // 0x008af940
    static void UnregisterClass();                                     // 0x008ae4e0

    explicit VocalizationTable(ClassData* classData);                  // 0x008af520
    virtual ~VocalizationTable();                                      // 0x008af3b0

    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);  // 0x008afa90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008af240

    Vocalization* GetVocalization(int index);                          // 0x008ae940
    bool          HasFirstText(int index, int mode);                   // 0x008ae950
    bool          HasSecondText(int index, int mode);                  // 0x008ae9c0
    ResourceId    GetSound(int index, int mode);                       // 0x008aea30
    bool          HasEntry(int index, int mode);                       // 0x008aeaa0
    int           GetUnknownA4(int index);                             // 0x008aeb00
    int           GetUnknownA8(int index);                             // 0x008aeb20
    int           GetUnknownA0(int index);                             // 0x008aeb40
    int           GetUnknownAC(int index);                             // 0x008aeb60

    static NodeClassData* s_class;                                     // 0x01959e00

private:
    typedef std::vector<Vocalization*, ShadowrunAllocator<Vocalization*> > Entries;

    static void* Create(HandlePool pool);                              // 0x008af7d0

    Entries           m_entries;                                       // +0x0c
    Array<ResourceId> m_textTables;                                    // +0x1c
};
}
