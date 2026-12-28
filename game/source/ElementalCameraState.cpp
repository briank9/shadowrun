// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalCameraState.cpp - the name is ours, the exe does not give the original one away.
// Settings for the pictures of a camera. The functions are at 0x00542fd0-0x0054330c in the exe. Not here:
//   0x00543090, 0x005430b0  copies of ReadValue and WriteValue for a type of four bytes that cannot be seen
#include "ElementalCameraState.h"
#include "DirectXBuffers.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* CameraState::s_class;
CameraState* CameraState::s_current;

static const unsigned short s_versions[] = { 0 };                      // 0x00f281e8

// The numbers of Direct3D for the settings.
enum { kFillMode = 8, kColorWriteMask = 168 };
enum { kFillTriangles = 3 };

// FUNCTION: 00542fd0 ?UnregisterClass@CameraState@Elemental@@SAXXZ
void CameraState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the state of a camera with its standard settings.
// FUNCTION: 00543000 ??0CameraState@Elemental@@QAE@PAVClassData@@@Z
CameraState::CameraState(ClassData* classData) : Cachable(classData)
{
    m_fillMode = kFillTriangles;
    m_unknown48 = false;
    m_colorWriteMask = 15;
}

// Sets the drawing states of a camera (write mask and one more) in the graphics card, if it is not already the present one.
// FUNCTION: 00543040 ?Use@CameraState@Elemental@@UAEXXZ
void CameraState::Use()
{
    if (s_current != this)
    {
        DirectX::g_rasterizer->SetRenderState(kColorWriteMask, m_colorWriteMask);
        DirectX::g_rasterizer->SetRenderState(kFillMode, m_fillMode);
        s_current = this;
    }
}

// Creates the drawing states of a camera with the default values in the given memory pool.
// FUNCTION: 005430d0 ?Create@CameraState@Elemental@@SAPAXW4HandlePool@@@Z
void* CameraState::Create(HandlePool pool) { return new (pool) CameraState(s_class); }

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 00543150 ?RegisterClass@CameraState@Elemental@@SAXXZ
void CameraState::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::CameraState", Cachable::s_class, kClassGroupElemental, 16, 0, s_versions, 0);
    s_current = 0;
}

// FUNCTION: 00543250 ?Load@CameraState@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CameraState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_unknown48, sizeof(m_unknown48))
        ->ReadBytes(&m_colorWriteMask, sizeof(m_colorWriteMask))
        ->ReadBytes(&m_fillMode, sizeof(m_fillMode));
}

// FUNCTION: 005432c0 ?Save@CameraState@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CameraState::Save(IO::Stream* stream, ErrorList* errors)
{
    Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_unknown48, sizeof(m_unknown48))
        ->WriteBytes(&m_colorWriteMask, sizeof(m_colorWriteMask))
        ->WriteBytes(&m_fillMode, sizeof(m_fillMode));
}
}
