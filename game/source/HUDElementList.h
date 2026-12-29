// A list of the files with the layouts of the HUD for single parts, one for each size of the screen and kind of
// controls. HudRenderer::ChooseVariant takes one.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "Node.h"
#include "ResourceId.h"

namespace sr
{
class HUDElementList : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDElementList(ClassData* classData);
    virtual ~HUDElementList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    const Array<ResourceId>& GetFiles() const { return m_files; }

    static NodeClassData* s_class;                                     // 0x01957934

private:
    static void* Create(HandlePool pool);

    enum { kNumFiles = 7 };

    Array<ResourceId> m_files;                                         // +0x0c
};
}
