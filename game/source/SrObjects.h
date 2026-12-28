// The meshes of the game objects: only what their settings use; the classes come when their files are built.
#pragma once

#include "AdeptClassData.h"
#include "SrClassGroup.h"
#include "SrDevice.h"

namespace Adept { class ComponentModel; }

namespace sr
{
class SimpleMesh
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);      // 0x008ea6b0

    static Adept::ComponentClassData* s_class;                         // 0x0195a0e4
};

class StaticMesh : public SimpleMesh
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x0195a0e0
};

class DebrisMesh : public SimpleMesh
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x0195a0dc
};
}
