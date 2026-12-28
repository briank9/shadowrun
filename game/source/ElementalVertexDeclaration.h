// Which values a corner point has. The name of the class comes from the exe.
#pragma once

#include "Cachable.h"

namespace DirectX { class VertexLayout; }

namespace Elemental
{
// Which buffers hold the values of the corner points, and in which order they stand there.
class VertexDeclaration : public IO::Cachable
{
public:
    enum { kNoStream = 0xff };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    VertexDeclaration(ClassData* classData);
    virtual ~VertexDeclaration();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    int GetVertexSize();                                               // 0x00578260

    // INLINE: 00576350 ?GetStreamKind@VertexDeclaration@Elemental@@QBEIH@Z
    unsigned GetStreamKind(int i) const { return m_streamKinds[i]; }

    static NodeClassData* s_class;                                     // 0x01279bd8

    unsigned char m_streamKinds[4];                                    // +0x40  up to kNoStream
    DirectX::VertexLayout* m_layout;                                   // +0x44  what Direct3D knows it by
};
}
