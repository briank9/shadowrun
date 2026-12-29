// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalCanvas.cpp - the name is ours, the exe does not give the original one away.
// Pictures of cameras. The functions are at 0x00543340-0x005436c9 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "ElementalCanvas.h"
#include "ElementalCamera.h"
#include "ElementalElement.h"
#include "ElementalRenderTargets.h"
#include "ElementalSnapshot.h"

namespace Elemental
{
NodeClassData* Canvas::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28260

// FUNCTION: 00543340 ?UnregisterClass@Canvas@Elemental@@SAXXZ
void Canvas::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a canvas, which draws the view of a camera into a render target.
// FUNCTION: 00543360 ??0Canvas@Elemental@@QAE@PAVClassData@@@Z
Canvas::Canvas(ClassData* classData) : Node(classData)
{
    m_snapshot = 0;
    m_target = 0;
    m_isCleared = true;
    m_hasDrawing = true;
}

// FUNCTION: 00543390 ??1Canvas@Elemental@@UAE@XZ
Canvas::~Canvas() { delete m_snapshot; }

// Creates a canvas from the common object store.
// FUNCTION: 00543400 ?Create@Canvas@Elemental@@SAPAXW4HandlePool@@@Z
void* Canvas::Create(HandlePool pool) { return new (pool) Canvas(s_class); }

// Empties the snapshot. The mark for something to draw stays set after this.
// FUNCTION: 00543460 ?Shutdown@Canvas@Elemental@@UAEXXZ
void Canvas::Shutdown()
{
    m_snapshot->Clear();
    m_hasDrawing = true;
}

// Collects what the camera sees and notes whether there is anything to draw.
// FUNCTION: 00543480 ?Collect@Canvas@Elemental@@UAEXXZ
void Canvas::Collect() { m_hasDrawing = m_camera->CollectDrawCommands(m_snapshot); }

// Hands the snapshot to the camera.
// FUNCTION: 005434a0 ?Vf0F@Canvas@Elemental@@UAEXXZ
void Canvas::Vf0F() { m_camera->Vf28(m_snapshot); }

// Draws the collected drawing steps of a canvas again when there are any.
// FUNCTION: 005434c0 ?Draw@Canvas@Elemental@@UAEXXZ
void Canvas::Draw()
{
    if (m_hasDrawing)
    {
        m_snapshot->BeginDraw();
        g_renderTargetManager->SetTarget(m_snapshot, m_target, m_isCleared != 0);
        m_snapshot->Draw();
        m_snapshot->EndDraw();
    }
}

// Lets the camera of a canvas collect its drawing steps and draws them into the render target.
// FUNCTION: 00543510 ?CollectAndDraw@Canvas@Elemental@@UAEXXZ
void Canvas::CollectAndDraw()
{
    m_snapshot->Clear();
    g_renderTargetManager->SetTarget(m_snapshot, m_target, m_isCleared != 0);
    m_hasDrawing = m_camera->CollectDrawCommands(m_snapshot);
    if (m_hasDrawing)
        m_snapshot->Draw();
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 00543590 ?Load@Canvas@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Canvas::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 005435d0 ?RegisterClass@Canvas@Elemental@@SAXXZ
void Canvas::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Canvas", Node::s_class, kClassGroupElemental, 30, 0, s_versions, Create);
}
}
