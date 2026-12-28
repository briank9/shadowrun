// A shape in several versions for different distances. The name of the class comes from the exe.
#pragma once

#include "Array.h"
#include "ElementalAtom.h"

namespace Elemental
{
class LOD : public Atom
{
public:
    // Seen from m_near to m_far. The size of the picture counts in as well. The name is ours.
    struct Level
    {
        // INLINE: 005719e0 ??0Level@LOD@Elemental@@QAE@XZ
        Level() {}

        NodeReference<Atom> m_atom;                                    // +0x00
        float               m_near;                                    // +0x04
        float               m_far;                                     // +0x08
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    LOD(ClassData* classData);
    virtual ~LOD();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00571630
    virtual float Vf0E();
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x00571730
    virtual int CollectTextures(TextureList* textures);                // 0x005717c0
    virtual void AddStatistics(DrawStatistics* statistics);            // 0x00571850  only the first level
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);      // 0x005718a0
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);

    static NodeClassData* s_class;                                     // 0x01279b8c

private:
    Array<Level> m_levels;                                             // +0x70
    bool         m_drawsAll;                                           // +0x78  that fit, not only the first one
};
}

// INLINE: 00571a50 ??4Level@LOD@Elemental@@QAEAAU012@ABU012@@Z
// INLINE: 005715f0 ??A?$Array@ULevel@LOD@Elemental@@@@QAEAAULevel@LOD@Elemental@@H@Z
// INLINE: 00571600 ?GetSize@?$Array@ULevel@LOD@Elemental@@@@QBEHXZ
// INLINE: 00571610 ??0?$Array@ULevel@LOD@Elemental@@@@QAE@XZ
// INLINE: 00571a80 ??1?$Array@ULevel@LOD@Elemental@@@@QAE@XZ
// INSTANTIATE: template class Array<Elemental::LOD::Level>;
