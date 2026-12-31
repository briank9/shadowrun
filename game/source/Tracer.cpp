// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Tracer.cpp - the name is ours, the exe does not give the original one away.
// The settings of the streaks that shots leave in the air. The functions are at 0x006b9450-0x006b9948 in the exe.
// Not here: the empty 0x006b9470.
#include "Tracer.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Tracer::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f3f71c

// FUNCTION: 006b9450 ?UnregisterClass@Tracer@PixelStorm@@SAXXZ
void Tracer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b9480 ??1Tracer@PixelStorm@@UAE@XZ
// FUNCTION: 006b95d0 ??_GTracer@PixelStorm@@UAEPAXI@Z
Tracer::~Tracer()
{
    m_color->Release();
    m_width->Release();
    m_length->Release();
    m_speed->Release();
    m_duration->Release();
    m_textureX->Release();
    m_textureY->Release();
    m_textureWidth->Release();
    m_textureHeight->Release();
    m_picture->Release();
}

// Makes the running copy of the layer.
// FUNCTION: 006b9540 ?CreateInstance@Tracer@PixelStorm@@UAEPAVLayerInstance@2@HHH@Z
LayerInstance* Tracer::CreateInstance(int element, int unknown, int)
{
    LayerInstance* instance = TracerInstance::Create((HandlePool)4);
    instance->Init(this, element, unknown);
    return instance;
}

// FUNCTION: 006b9580 ??0Tracer@PixelStorm@@QAE@PAVClassData@@@Z
Tracer::Tracer(ClassData* classData)
    : Layer(classData), m_shaderBall(0), m_vertexSize(0), m_color(0), m_width(0), m_length(0), m_speed(0), m_duration(0), m_textureX(0),
      m_textureY(0), m_textureWidth(0), m_textureHeight(0), m_picture(0)
{
}

// FUNCTION: 006b9600 ?Create@Tracer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Tracer::Create(HandlePool pool) { return new (pool) Tracer(s_class); }

// FUNCTION: 006b9630 ?RegisterClass@Tracer@PixelStorm@@SAXXZ
void Tracer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Tracer", Layer::s_class, kClassGroupPixelStorm, 127, 4, s_versions, Create);
}

// FUNCTION: 006b9730 ?Load@Tracer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Tracer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    // ORIGINAL BUG: gives its own key to the base class; the other classes look for the key of the base class.
    Layer::Load(stream, key, errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_shaderBallId, 8);
    m_shaderBall = (Elemental::ShaderBall*)IO::GetCachable(m_shaderBallId, errors);
    stream->ReadBytes(&m_vertexSize, 1);
    m_color = (ColorFunction*)Pixy::CreateFromStream(stream, errors, ColorFunction::s_class);
    if (errors->HasErrors())
        return;
    m_width = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_length = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_speed = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_duration = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_textureX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_textureY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_textureWidth = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_textureHeight = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_picture = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006b98a0 ?Save@Tracer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Tracer::Save(IO::Stream* stream, ErrorList* errors)
{
    Layer::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_shaderBallId, 8);
        stream->WriteBytes(&m_vertexSize, 1);
        m_color->SaveWithLength(stream, errors);
        m_width->SaveWithLength(stream, errors);
        m_length->SaveWithLength(stream, errors);
        m_speed->SaveWithLength(stream, errors);
        m_duration->SaveWithLength(stream, errors);
        m_textureX->SaveWithLength(stream, errors);
        m_textureY->SaveWithLength(stream, errors);
        m_textureWidth->SaveWithLength(stream, errors);
        m_textureHeight->SaveWithLength(stream, errors);
        m_picture->SaveWithLength(stream, errors);
    }
}
}

