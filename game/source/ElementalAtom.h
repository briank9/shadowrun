// The shapes that the graphics library can draw. The names of the classes come from the exe, those of the functions and
// members are ours.
#pragma once

#include "Cachable.h"
#include "ElementalBounds.h"
#include "NodeReference.h"

namespace IO { struct FinishedRequest; }

namespace Elemental
{
class Atom;
class DrawCommand;
class ParameterScope;
class ShaderBall;
class Snapshot;
struct DrawStatistics;
struct TextureList;

// The base of everything that can be drawn. The exe has no vtable of this class.
class __declspec(novtable) Atom : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    // Runs after the file of an atom was loaded: makes the atom or takes it from the cache.
    static int OnFileLoaded(IO::FinishedRequest* request, int unknown);   // 0x00577a00

    Atom(ClassData* classData);
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual float Vf0E() = 0;
    // Returns the bytes and adds to the numbers, which may be 0.
    virtual int GetMemory(int* numVertices, int* numIndices) = 0;
    virtual int CollectTextures(TextureList* textures) = 0;
    virtual void AddStatistics(DrawStatistics* statistics) = 0;
    // Makes the drawing steps.
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope) = 0;
    // Does one of them.
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket) = 0;

    const Bounds& GetBounds() const { return m_bounds; }

    static NodeClassData* s_class;                                     // 0x01279bd4

protected:
    Bounds m_bounds;                                                   // +0x40
};
}
