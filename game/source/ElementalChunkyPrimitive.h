// Shapes made of pieces that the graphics card draws by itself. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "CommandBuffer.h"
#include "ElementalIndexedPrimitive.h"
#include "ElementalTextures.h"

namespace Elemental
{
// On the PC nothing draws them: DrawStep is empty, and nobody uses CreateCommandBuffer.
class ChunkyPrimitive : public IndexedPrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ChunkyPrimitive(ClassData* classData);
    virtual ~ChunkyPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00574800
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int CollectTextures(TextureList* textures);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual void AddShapeStatistics(ShapeStatistics* statistics);

    static NodeClassData* s_class;                                     // 0x01279b9c

    struct Chunk
    {
        // INLINE: 00573d40 ??0Chunk@ChunkyPrimitive@Elemental@@QAE@XZ
        Chunk() {}
        // INLINE: 005742b0 ??4Chunk@ChunkyPrimitive@Elemental@@QAEAAU012@ABU012@@Z
        Chunk& operator=(const Chunk& other)
        {
            m_textures = other.m_textures;
            m_unknown08 = other.m_unknown08;
            m_unknown0A = other.m_unknown0A;
            m_file = other.m_file;
            m_commands = other.m_commands;
            return *this;
        }

        void ReleaseCommands()
        {
            if (m_commands)
                m_commands->Release();
        }

        Array<ShaderTexture>    m_textures;                            // +0x00
        unsigned short          m_unknown08;                           // +0x08
        unsigned short          m_unknown0A;                           // +0x0a
        ResourceId              m_file;                                // +0x10  of the commands
        DirectX::CommandBuffer* m_commands;                            // +0x18
    };

private:
    // Runs after the file of a chunk was loaded.
    static int CreateCommandBuffer(IO::FinishedRequest* request);

    Array<Chunk> m_chunks;                                             // +0x120
};
}
// INLINE: 005736b0 ??A?$Array@UChunk@ChunkyPrimitive@Elemental@@@@QAEAAUChunk@ChunkyPrimitive@Elemental@@H@Z
// INLINE: 005736c0 ?GetSize@?$Array@UChunk@ChunkyPrimitive@Elemental@@@@QBEHXZ
// INLINE: 005737e0 ??0?$Array@UChunk@ChunkyPrimitive@Elemental@@@@QAE@XZ
// INLINE: 00574280 ??1?$Array@UChunk@ChunkyPrimitive@Elemental@@@@QAE@XZ
// INLINE: 005745c0 ?Resize@?$Array@UChunk@ChunkyPrimitive@Elemental@@@@QAEXH@Z
// INLINE: 005739f0 ?SetSize@?$Array@UShaderTexture@Elemental@@@@QAEXH@Z
// INLINE: 00573d50 ?Assign@?$Array@UShaderTexture@Elemental@@@@QAEXPBUShaderTexture@Elemental@@H@Z
// INLINE: 00573ef0 ?CopyFrom@?$Array@UShaderTexture@Elemental@@@@QAEXPBV1@@Z
// INLINE: 005740f0 ??4?$Array@UShaderTexture@Elemental@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template class Array<Elemental::ShaderTexture>;
// INSTANTIATE: template class Array<Elemental::ChunkyPrimitive::Chunk>;
